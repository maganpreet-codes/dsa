#include <iostream>
using namespace std;

struct Node {
	int data;
	Node *left;
	Node *right;
};

Node *createNode(int value) {
	Node* n = new Node;
	n->data = value;
	n->left = NULL;
	n->right = NULL;
	return n;
}

bool isBST(Node *root, long long minVal, long long maxVal) {
	if (root == NULL)
		return true;

	if (root->data <= minVal || root->data >= maxVal)
		return false;

	return isBST(root->left, minVal, root->data) && isBST(root->right, root->data, maxVal);
}

int main() {
	Node* root = createNode(50);
	root->left = createNode(30);
	root->right = createNode(70);

	root->left->left = createNode(20);
	root->left->right = createNode(40);

	root->right->left = createNode(60);
	root->right->right = createNode(80);

	if (isBST(root, -2147483649LL, 2147483649LL))
		cout << "The Binary tree is a bst.";
	else
		cout << "The Binary tree is not a bst.";
	return 0;
}
