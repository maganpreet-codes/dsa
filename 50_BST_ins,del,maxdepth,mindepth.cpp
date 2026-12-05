#include<iostream>
using namespace std;

struct Node
{
  int data;
  Node* left;
  Node* right;	
};

Node* createNode(int value)
{
	Node* n=new Node;
	n->data=value;
	n->left=NULL;
	n->right=NULL;
	return n;
}

//Insert
Node *insert(Node* root,int value)
{
	if(root==NULL)
	return createNode(value);
	
	if(value<root->data)
	root->left=insert(root->left,value);
	else if(value>root->data)
	root->right=insert(root->right,value);
	return root;
 } 
 //find minimum node
 Node* findMin(Node* root)


 {
 	while(root->left!=NULL)
 	root=root->left;
 	return root;
 }
 //delete
 Node* deleteNode(Node* root,int value)

 {
 	if(root==NULL)
 	return NULL;
 	
 	if(value<root->data)
 	root->left=deleteNode(root->left,value);
 	
 	else if(value>root->data)
 	root->right=deleteNode(root->right,value);
 	
 	else
 	{
 		// no child
 		if(root->left ==NULL&& root->right==NULL)
 		{
 			delete root;
			 return NULL; 
		 }
		 //one child
		 else if(root->left==NULL)
		 {
		 	Node* temp =root->right;
		 	delete root;
		 	return temp;
		 }
		 else if(root->right==NULL)
		 {
		 	Node* temp=root->left;
		 	delete root;
		 	return temp;
		 }
		 
		 // two children
		 else{
		 	Node* temp=findMin(root->right);
		 	root->data=temp->data;
		 	root->right=deleteNode(root->right,temp->data);
		 }
	 }
	 return root;
 }
 
 //maximum depth
 int maxDepth(Node* root)

 {
 	if(root==NULL)
 	return 0;
 	
 	int leftDepth=maxDepth(root->left);
 	int rightDepth=maxDepth(root->right);
 	
 	return 1 + max(leftDepth,rightDepth);
 }
 //minimum depth
 int minDepth(Node* root)

 {
 	if(root==NULL)
 	return 0;
 	
 	//if one child is missing,follow the existing child
 	if(root->left==NULL)
 	return 1+minDepth(root->right);
 	
 	if(root->right==NULL)
 	return 1+ minDepth(root->left);
 	
 	int leftDepth=minDepth(root->left);
 	int rightDepth=minDepth(root->right);
 	
 	return 1 + min(leftDepth,rightDepth);
 }
 //inorder display
 void inorder(Node* root)

 {
 	if(root==NULL)
 	return;
 	
 	inorder(root->left);
 	cout<<root->data<<" ";
 	inorder(root->right);
 }
 
 int main()

 {
 	Node* root = NULL;
 	root=insert(root,50);
 	root=insert(root,30);
 	root=insert(root,70);
 	root=insert(root,20);
 	root=insert(root,40);
 	root=insert(root,60);
 	root=insert(root,80);
 	
 	cout<<"BST: ";
 	inorder(root);
 	
 	root=deleteNode(root,30);
 	
 	cout<<"\nAfter Deeletion: ";
 	inorder(root);
 	
 	cout<<"\nMaximum Depth: "<<maxDepth(root);
 	
 	cout<<"\nMinimum Depth: "<<minDepth(root);
 	
 	return 0;
 }
