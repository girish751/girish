#include<iostream>
#include<queue>
#include<vector>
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
Node* insert(Node*root,int val){
      if(root==NULL){
        return new Node(val);
      }
      if(val>root->data){
        root->right=insert(root->right,val);
      }
      else{
        root->left=insert(root->left,val);
      }
      return root;
}
void preorder(Node*root){
  if(root==NULL){
    return;
  }
  cout<<root->data<<" ";
  preorder(root->left);
  preorder(root->right);
}

void inorder(Node*root){
  if(root==NULL){
    return;
  }
  inorder(root->left);
  cout<<root->data<<" ";
  inorder(root->right);
}
void postorder(Node*root){
  if(root==NULL){
    return;
  }
  postorder(root->left);
  postorder(root->right);
  cout<<root->data<<" ";
}
void level(Node*root){
  if(root==NULL){
    return;
  }
  queue<Node*>q;
  q.push(root);
  while(!q.empty()){
    Node*temp=q.front();
    q.pop();
    if(temp->left!=NULL){
      q.push(temp->left);
    }
    if(temp->right!=NULL){
      q.push(temp->right);
    }
    cout<<temp->data<<" ";
  }
}

Node* insert_BST(){
  int data;
  cin>>data;
  if(data==-1){
    return NULL;
  }
  Node*root=new Node(data);
  cout<<"root->left"<<endl;
  root->left=insert_BST();
  cout<<"root->right"<<endl;
  root->right=insert_BST();
   return root;
}
int main(){
  Node*root=NULL;
  int size;
  cin>>size;
  // vector<int>input(size);
  // for(int i=0;i<size;i++){
  //   cin>>input[i];
  // }
  // int val;
  // cin>>val;
  // while(val!=-1){
  //   root=insert(root,val);
  //   cin>>val;
  // }
  // for(int i=0;i<size;i++){
  //   root=insert(root,input[i]);
  // }
  cout<<"insert into BST"<<endl;
 root=insert_BST();

  cout<<"preorder traversal:";
  preorder(root);
  cout<<endl;
  cout<<"inorder traversal:";
  inorder(root);
  cout<<endl;
  cout<<"postorder traversal:";
  postorder(root);
  cout<<endl;
  cout<<"level traversal:";
  level(root);

}