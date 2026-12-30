#include<iostream>
using namespace std;

// A binary tree node
class Node {
  public:
  int data;
  Node* left , *right;

  //Constructor
  Node(int value)
  {
    left = right = NULL;
    data = value;
  }
};

//Main Binary tree function
Node* BinaryTree()
{
  int x;
  cin>>x;

  if(x == -1)
  return NULL;

  Node* temp = new Node(x);
  //Create left side
  cout<<"Enter the left side of "<< x << " ";
  temp->left = BinaryTree();

  //Create right side
  cout<<"Enter the right side of "<< x << " ";
  temp->right = BinaryTree();

  return temp;
};

int main()
{
  cout<<"Enter the root node :";
  Node* root;
  root = BinaryTree();
}