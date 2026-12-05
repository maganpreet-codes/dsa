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

//insert into bst
Node* insert(Node* root,int value)
{
	if(root == NULL)
	return createNode(value);
	
	if(value<root->data)
	root->left=insert(root->left,value);
	
	else if(value>root->data)
	root->right=insert(root->right,value);
	
	return root;
}

// recursive search
Node* searchRecursive(Node* root,int key)
{
	if(root==NULL||root->data==key)
	return root;
	if(key<root->data)
	return
	searchRecursive(root->left,key);
	else
	return
	searchRecursive(root->right,key);
}

// non recursive search
Node* searchIterative(Node*root,int key)
{
	while(root!=NULL)
	{
		if(root->data==key)
		return root;
		
		if(key<root->data)
		root=root->left;
		else
		root=root->right;
	}
	return NULL;
}

//Maximum element
Node* findMax(Node* root)
{
	if(root==NULL)
	return NULL;
	
	while(root->right!=NULL)
	root=root->right;
	return root;
}

//Minimum element
Node* findMin(Node* root)
{
	if(root==NULL)
	return NULL;
	
	while(root->left!=NULL)
	root=root->left;
	return root;
}

//Inorder successor
Node* successor(Node* root,int key)
{
	Node* current = searchIterative(root,key);
	
	if (current==NULL)
	return NULL;
	
	//right subtree exists
	if(current->right!=NULL)
	return findMin(current->right);
	
	//find the nearest greater ancestor
	Node* succ = NULL;
	
	while(root != NULL)
	{
		if(key < root->data)
		{
			succ=root;
			root=root->left;
		}
		else if(key>root->data)
		root=root->right;
		else
		break;
	}
	return succ;
}

//inorder predecessor
Node* predecessor(Node* root,int key)
{
	Node* current =searchIterative(root,key);
	if(current==NULL)
	return NULL;
	//left subtree exists
	if(current->left!=NULL)
	return findMax(current->left);
	
	//Find the nearest smaller ancestor
	Node* pred = NULL ;
	
	while(root!=NULL)
	{
		if(key>root->data)
		{
			pred=root;
			root=root->right;
		}
		else if(key<root->data)
		root=root->left;
		else
		break;
	}
	return pred;
}

int main()
{
	Node* root =NULL;
	root=insert(root,50);
	root=insert(root,30);
	root=insert(root,70);
	root=insert(root,20);
	root=insert(root,40);
	root=insert(root,60);
	root=insert(root,80);
	
	int key=50;
	
	//recursive search
	if(searchRecursive(root,key))
	cout<<"Recursive search: found\n";
	else
	cout<<"Recursive search: Not Found\n";
	
	//iterative search
	if(searchIterative(root,key))
	cout<<"Non recursive search: Found\n";
	else
	cout<<"Non recursive search: Not found\n";
	
	//Minimum and Maximum
	cout<<"Minimum: "<<findMin(root)->data<<endl;
	cout<<"Maximum: "<<findMax(root)->data<<endl;
	
	//Succesor
	Node* s = successor(root,key);
	if(s != NULL)
	cout<<"Successor: "<<s->data<<endl;
	else
	cout<<"Succesor does not exist\n";
	
	//predecessor
	Node* p =predecessor(root,key);
	if(p!=NULL)
	cout<<"Predecessor: "<<p->data<<endl;
	else
	cout<<"Predecessor does not exists\n";
	
	return 0;
}
