#include <iostream>
#include <cstring>
#include <string>
#include <cctype>
#include "node.h"
using namespace std;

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

struct Stack {
	Node* head = nullptr;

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

	char peek(){
		if (head != nullptr){
			Node* current = head;
			while (current->getNext() != nullptr){
				current = current->getNext();
			}
			return current->getValue();
		}
		else{
			return 'a'; //Idk what to put here
		}

	}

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

	Stack operators;
	Stack finalExpression;

	for (int i = 0; i < expression.length(); i++){
		Node* current = inputExpression.Dequene();
		if (isdigit(current->getValue())){
			finalExpression.push(current);
		}
		else{
			if (current->getValue() == ')'){
				finalExpression.push(operators.pop());
				operators.pop();
			}
			else{
				operators.push(current);
			}
		}
	}
	while (operators.peek() != 'a'){
		cout << operators.peek();
		finalExpression.push(operators.pop());
	}
	finalExpression.PrintStack();


	

	return 0;
}
