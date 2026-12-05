#include <iostream>
using namespace std;

struct Node {
	int data;
	Node *left;
	Node *right;
};

Node *createNode(int value) {
	Node* newNode = new Node;
	newNode->data = value;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

//PreOrder Traversal
void preorder(Node *root) {
	if (root == NULL)
		return;

	cout << root->data << " ";
	preorder(root->left);
	preorder(root->right);
}

//Inorder traversal
void inorder(Node *root) {
	if (root == NULL)
		return;

	inorder(root->left);
	cout << root->data << " ";
	inorder(root->right);
}

//PostOrder traversal
void postorder(Node *root) {
	if (root == NULL)
		return;

	postorder(root->left);
	postorder(root->right);
	cout << root->data << " ";
}

int main() {
	Node* root = createNode(1);
	root->left = createNode(2);
	root->right = createNode(3);
	root->left->left = createNode(4);
	root->left->right = createNode(5);

	cout << "PreOrder: ";
	preorder(root);

	cout << "\nInOrder: ";
	inorder(root);

	cout << "\nPostOrder: ";
	postorder(root);

	return 0;
}
