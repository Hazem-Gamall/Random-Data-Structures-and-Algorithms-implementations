#include"BST.h"

BST::BST() :left(NULL), right(NULL), val(0), height(0) {}

BST::BST(int v) : left(NULL), right(NULL), val(v), height(0) {}


BST* BST::insert(BST*& root, int v){
	if (root == NULL) {
		return new BST(v);
	}
	if (v > root->val) {
		root->right = insert(root->right, v);
	}
	else {
		root->left = insert(root->left, v);
	}

	root->height = 1 + (getHeight(root->left) > getHeight(root->right) ? getHeight(root->left): getHeight(root->right));

	int balance = getBalance(root);
	if (balance > 1 || balance < -1)
		root = rebalance(root, balance, v);

	return root;
}

void BST::inOrder(BST* root) {
	if (root == NULL) {
		return;
	}
	inOrder(root->left);
	std::cout << root->val << " ";
	inOrder(root->right);
}

BST* BST::search(BST* root, int v) {
	if (root == NULL) {
		return root;
	}
	if (v > root->val) {
		search(root->right, v);
	}
	else if (v < root->val) {
		search(root->left, v);
	}
	else {
		return root;
	}
}

int BST::min(BST* root) {
	if (root->left == NULL) {
		return root->val;
	}
	min(root->left);
}

int BST::max(BST* root) {
	if (root->right == NULL) {
		return root->val;
	}
	max(root->right);
}

void BST::leftRotate(BST*& root) {
	auto y = root->right;
	root->right = y->left;
	y->left = root;
	root = y;
}

void BST::rightRotate(BST*& root) {
	auto y = root->left;
	root->left = y->right;
	y->right = root;
	root = y;
}

int BST::getHeight(BST*root)
{
	if (root == NULL)
		return -1;
	return root->height;
}


int BST::getBalance(BST* root) {
	if (!root)
		return -1;
	return getHeight(root->left) - getHeight(root->right);
}

BST* BST::rebalance(BST* root, int balance, int key) {
	//left left
	if (balance > 1 && key < root->left->val)
		rightRotate(root);

	//right right
	if (balance < -1 && key>root->right->val)
		 leftRotate(root);

	//left right
	if (balance >1 && key > root->left->val) {
		leftRotate(root->left);
		 rightRotate(root);
	}

	//right left
	if (balance < -1 && key < root->right->val) {
		rightRotate(root->right);
		leftRotate(root);
	}
	return root;
}