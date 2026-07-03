#include<iostream>
#include<vector>
#include<queue>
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
Node*insert(Node*root,int val){
  if(root==NULL){
    root= new Node(val);
    return root;
  }
  queue<Node*>q;
  q.push(root);
  while(!q.empty()){
    Node*temp=q.front();
    q.pop();
    if(temp->left==NULL){
      temp->left=new Node(val);
      return root;
    }
    else{
      q.push(temp->left);
    }
    if(temp->right==NULL){
      temp->right=new Node(val);
      return root;
    }
    else{
      q.push(temp->right);
    }
  }
  return root;
}
Node*level(Node*root,int &key){
  if(root==NULL){
    return root;
  }
  queue<Node*>q;
  q.push(root);
  while(!q.empty()){
    Node*temp=q.front();
    q.pop();
    if(temp->data==key){
      cout<<"element is found"<<endl;
    }
    if(temp->left!=NULL){
      q.push(temp->left);
    }
    if(temp->right!=NULL){
      q.push(temp->right);
    }

  }
}
int main(){
  int size;
  cin>>size;
  Node*root=NULL;
  vector<int>input(size);
  for(int i=0;i<size;i++){
    cin>>input[i];
  }
  for(int i=0;i<size;i++){
    root=insert(root,input[i]);
  }
  int key;
  cout<<"enter the key"<<endl;
  cin>>key;
  level(root,key);



}