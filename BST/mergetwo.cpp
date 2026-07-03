#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Node{
  public:
  int data;
  Node*left;
  Node*right;

  Node(int d){
    this->data=d;
    this->left=NULL;
    this->right=NULL;
  }
};

Node*createBST(Node*root,int val){
  if(root==NULL){
    return new Node(val);
  }
  if(val>root->data){
    root->right=createBST(root->right,val);
  }
  else{
    root->left=createBST(root->left,val);
  }
  return root;
}
void inorder(Node*root,vector<int>&combine){
  if(root==NULL){
    return;
  }
  inorder(root->left,combine);
  combine.push_back(root->data);
  inorder(root->right,combine);
}
void inorder1(Node*root){
  if(root==NULL){
    return;
  }
  inorder1(root->left);
  cout<<root->data<<" ";
  inorder1(root->right);
}
int main(){
  Node*root=NULL;
  Node*root1=NULL;
  cout<<"enter of first array size"<<endl;
  int size1;
  cin>>size1;
  cout<<"enter of second array size"<<endl;
  int size;
  cin>>size;
  vector<int>input1(size1);
  vector<int>input(size);
  vector<int>combine;
  for(int i=0;i<size1;i++){
    cin>>input1[i];
  }
  for(int i=0;i<size;i++){
    cin>>input[i];
  }
  for(int i=0;i<size1;i++){
   root=createBST(root,input1[i]);
  }
  cout<<"inorder of first Bst"<<" ";
  inorder(root,combine);
  for(int i=0;i<size;i++){
    root1=createBST(root1,input[i]);
  }
  cout<<endl;
  cout<<"inorder of second BST"<<" ";
  inorder(root1,combine);
  cout<<endl;
  cout<<"combine vector is:"<<" ";
  for(int i=0;i<combine.size();i++){
    cout<<combine[i]<<" ";
  }
  sort(combine.begin(),combine.end());
  Node*root2=NULL;
cout<<endl;
cout<<endl;
  for(int i=0;i<combine.size();i++){
    root2=createBST(root2,combine[i]);
  }
  inorder1(root2);


}