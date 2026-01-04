#pragma once
#include <iostream>
struct node {
	node* left = NULL;
	node* right = NULL;
	int val;
};

class BST {
	int val;
	int height;
	BST* left;
	BST* right;
public:
	BST();
	BST(int);

	BST* insert(BST*&, int);

	void inOrder(BST*);

	BST* search(BST*, int);

	int min(BST*);

	int max(BST*);

	void leftRotate(BST*&);

	void rightRotate(BST*&);
	
	int getBalance(BST*);

	int getHeight(BST*);

	BST* rebalance(BST*,int,int);
	
};
