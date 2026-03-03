#include <iostream>
#include <cstring>
#include <string>
#include "node.h"
using namespace std;

struct Quene {
	Node* head;

	void Enquene(Node* inputNode) {
		Node* current = head;
		while (current->getNext() != nullptr){
			current = current->getNext();
		}
		current->setNext(inputNode);
	}

	void Dequene() {
		Node* newHead = head->getNext();
		delete head;
		head = newHead;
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
	Node* head;

	void push(Node* inputNode){
		Node* current = head;
		while (current->getNext() != nullptr){
			current = current->getNext();
		}
		current->setNext(inputNode);
	}

	void pop(){
		Node* prev = head;
		Node* current = head->getNext();
		while (current->getNext() != nullptr){
			prev = current;
			current = current->getNext();
		}
		prev->setNext(nullptr);
		return current;
	}

	int peek(){
		Node* current = head;
		while (current->getNext() != nullptr){
			current = current->getNext();
		}
		return current->getValue();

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
	string expression = "";
	cout << "Enter a mathematical expression here: ";
	cin >> expression;
	Stack inputExpression;
	inputExpression.head = new Node(expression[0]);
	char v;
	while (expression >> v){
		inputExpression.push(new Node(v));
	}
	inputExpression.PrintStack();

	

	return 0;
}
