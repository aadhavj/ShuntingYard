//Header guards and imports
#ifndef NODE_H
#define NODE_H
#include <iostream>
#include <cstring>

using namespace std;

//Creates Node class
class Node{
	//public constructor, destructor, and functions
	public:
		Node(char);
		~Node();
		char getValue();
		void setValue(char);
		void setLeft(Node*);
		void setRight(Node*);
		void setNext(Node*);
		Node* getLeft();
		Node* getRight();
		Node* getNext();
	//private variables
	private:
		char value;
		Node* left;
		Node* right;
		Node* next;
};
//end of header guard
#endif
