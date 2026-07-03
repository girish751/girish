// #include<iostream>
// using namespace std;
// struct Node{
//   public:
//   int data;
//   Node*next;

//   Node(int data){
//     this->data=data;
//     this->next=NULL;
//   }
// };
// void insert_at_tail(Node*&head,int val){
//   Node *newnode=new Node(val);
//   if(head==NULL){
//     head=newnode;
//     return;
//   }
//   Node*temp=head;
//   while(temp->next!=NULL){
//     temp=temp->next;
//   }
//   temp->next=newnode;
// }
// void display(Node*&head){
//   if(head==NULL){
//     return;
//   }
//   Node*temp=head;
//   while(temp!=NULL){
//     cout<<temp->data<<endl;
//     temp=temp->next;
//   }
// }
// int main(){
//   Node *head=NULL;
//   int n;
//   cin>>n;
//   for(int i=0;i<n;i++){
//     int val;
//     cin>>val;
//     insert_at_tail(head,val);
//   }
//   display(head);

// }


#include<iostream>
using namespace std;
class Node{
  public:
  int data;
  Node*next;


  Node(int d){
    this->data=d;
    this->next=NULL;
  }
};
Node*insert(Node*head,int val){
  Node*newnode=new Node(val);
  if(head==NULL){
    return newnode;
  }
  Node*temp=head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=newnode;
  return head;

}
void print(Node*head){
  if(head==NULL){
    return;
  }
  Node*temp=head;
  while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
  }
}
Node* insert_at_first(Node*head,Node*first){
  if(head==NULL){
    return first;
  }
  first->next=head;
  head=first;
  return head;
}

Node*insert_last(Node*head,Node*last){
  if(head==NULL){
    head=last;
    return head;
  }
  Node*temp=head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=last;
  return head;
}
int length(Node*head){
  int cnt=0;
  Node*temp=head;
  while(temp!=NULL){
    cnt++;
    temp=temp->next;
  }
  return cnt;
}
Node*midinsert(Node*head,Node*mid,int count){
  int midvalue=count/2;
  Node*temp=head;
  int cnt=0;
  while(cnt<midvalue){
    temp=temp->next;
  }
  Node*ptr=temp->next;
  temp->next=mid;
  mid->next=ptr;
  return head;

}

int main(){
  Node*head=NULL;
  int size;
  cin>>size;
  for(int i=0;i<size;i++){
    int val;
    cin>>val;
    head=insert(head,val);
  }
  cout<<"print linkedlist:";
  print(head);
  cout<<endl;
  Node*first=new Node(34);
  cout<<"first Node ";
  head=insert_at_first(head,first);
    print(head);
  cout<<endl;
  Node*last=new Node(55);
  cout<<"last Node";
  insert_last(head,last);
    print(head);
  cout<<"length :"<<length(head)<<endl;


}