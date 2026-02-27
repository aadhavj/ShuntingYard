//imports
#include "node.h"
#include <iostream>
#include <cstring>
using namespace std;

//Node constructor
Node::Node(int inputValue){
	value = inputValue;
	left = nullptr;
	right = nullptr;	
}
//Node destructor
Node::~Node(){}

//Get value
int Node::getValue(){
	return value;
}

//Set value
void Node::setValue(int newVal){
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

