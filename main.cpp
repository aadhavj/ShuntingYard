#include <iostream>
#include <cstring>
#include <string>
#include <cctype>
#include "node.h"
using namespace std;

//Function prototypes
void infixMe(Node* current);
void prefixMe(Node* current);
void postfixMe(Node* current);

//Quene struct
struct Quene {
	Node* head = nullptr;

	void Enquene(Node* inputNode) {
		if (head == nullptr){
			head = inputNode;
		}
		else{
			Node* current = head;
			while (current->getNext() != nullptr){
				current = current->getNext();
			}
			current->setNext(inputNode);
		}
	}

	Node* Dequene() {
		if (head != nullptr){
			Node* newHead = head->getNext();
			Node* oldHead = head;
			head = newHead;
			oldHead->setNext(nullptr);
			return oldHead;
		}
		else{
			return nullptr;
		}
	}
	void PrintQuene() {
		Node* current = head;
		while (current != nullptr){
			cout << current->getValue() << " ";
			current = current->getNext();
		}
		cout << endl;
	}
};

//Stack struct
struct Stack {
	Node* head = nullptr;
	
	//Pushes to top of stack
	void push(Node* inputNode){
		if (head != nullptr){
			Node* current = head;
			while (current->getNext() != nullptr){
				current = current->getNext();
			}
			current->setNext(inputNode);
		}
		else{
			head = inputNode;
			head->setNext(nullptr);
		}
	}
	
	//Takes from top of stack and returns
	Node* pop(){
		if (head != nullptr){
			Node* prev = head;
			if (head->getNext() != nullptr){
				Node* current = head->getNext();
				while (current->getNext() != nullptr){
					prev = current;
					current = current->getNext();
				}

				prev->setNext(nullptr);
				return current;
			}
			else{
				Node* tempHead = head;
				head = nullptr;
				return tempHead;
			}
		}
		else{
			return nullptr;
		}
	}
	
	//See the top element
	char peek(){
		if (head != nullptr){
			Node* current = head;
			while (current->getNext() != nullptr){
				current = current->getNext();
			}
			return current->getValue();
		}
		else{
			return 'a'; //return if empty
		}

	}

	//show stack
	void PrintStack() {
		Node* current = head;
		while (current != nullptr){
			cout << current->getValue() << " ";
			current = current->getNext();
		}
		cout << endl;
	}

};

int main(){

	//Turn input string expression into start quene
	string expression = "";
	cout << "Enter a mathematical expression here: ";
	cin >> expression;
	Quene inputExpression;
	for (int i = 0; i < expression.length();i++){
		inputExpression.Enquene(new Node(expression[i]));
	}

	//Shunting yard algorithm
	Stack operators;
	Quene finalExpression;

	for (int i = 0; i < expression.length(); i++){
		Node* current = inputExpression.Dequene();
		if (isdigit(current->getValue())){
			finalExpression.Enquene(current);
		}
		else{
			if (current->getValue() == ')'){
				finalExpression.Enquene(operators.pop());
				operators.pop();
			}
			else{
				operators.push(current);
			}
		}
	}
	while (operators.peek() != 'a'){
		finalExpression.Enquene(operators.pop());
	}

	//Binary tree algorithm
	Stack treeNodes;
	Node* current;
	bool atEnd = false;
	while (!atEnd){
		current = finalExpression.Dequene();
		if (current != nullptr){
			if (isdigit(current->getValue())){
				treeNodes.push(current);
			}
			else{
				current->setRight(treeNodes.pop());
				current->setLeft(treeNodes.pop());
				treeNodes.push(current);
			}
		}
		else{
			atEnd = true;
		}
	}
	Node* root = treeNodes.pop();
	
	//Get valid expression type
	string expressionType;
	bool validType = false;
	cout << "Would you like the following expression in prefix, infix, or postfix?: ";
	while (!validType){
		cin >> expressionType;
		validType = (expressionType == "prefix" or expressionType == "infix" or expressionType == "postfix");
		if (!validType){
			cout << "Invalid type, try again." << endl;
		}
	}

	//Output valid expression type
	if (expressionType == "infix"){
		infixMe(root);
	}
	else if (expressionType == "prefix"){
		prefixMe(root);
	}
	else{
		postfixMe(root);
	}

	return 0;
}

//Infix recursive
void infixMe(Node* current){
	Node* left = current->getLeft();
	Node* right = current->getRight();
	cout << "(";
	if (!isdigit((left->getValue()))){
		infixMe(left);
	}
	else{
		cout << left->getValue();
	}
	cout << current->getValue();
	if (!isdigit((right->getValue()))){
		infixMe(right);
	}
	else{
		cout << right->getValue();
	}
	cout << ")";
}

//prefix recursive
void prefixMe(Node* current){
	Node* left = current->getLeft();
	Node* right = current->getRight();
	
	cout << current->getValue();
	if (!isdigit((left->getValue()))){
		prefixMe(left);
	}
	else{
		cout << left->getValue();
	}
	if (!isdigit((right->getValue()))){
		prefixMe(right);
	}
	else{
		cout << right->getValue();
	}
}

//postfix recursive
void postfixMe(Node* current){
	Node* left = current->getLeft();
	Node* right = current->getRight();
	
	if (!isdigit((left->getValue()))){
		postfixMe(left);
	}
	else{
		cout << left->getValue();
	}
	if (!isdigit((right->getValue()))){
		postfixMe(right);
	}
	else{
		cout << right->getValue();
	}
	cout << current->getValue();
}


