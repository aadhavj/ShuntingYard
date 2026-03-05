//imports
#include "node.h"
#include <iostream>
#include <cstring>
using namespace std;

//Node constructor
Node::Node(char inputValue){
	value = inputValue;
	left = nullptr;
	right = nullptr;
	next = nullptr;	
}
//Node destructor
Node::~Node(){}

//Get value
char Node::getValue(){
	return value;
}

//Set value
void Node::setValue(char newVal){
	value = newVal;
}
//Get left node
Node* Node::getLeft(){
	return left;
}
//Set left node
void Node::setLeft(Node* newLeft){
	left = newLeft;
}
//Get right node
Node* Node::getRight(){
	return right;
}
//Set right node
void Node::setRight(Node* newRight){
	right = newRight;
}
//Set next
void Node::setNext(Node* newNode){
	next = newNode;
}
//Get next
Node* Node::getNext(){
	return next;
}
