#include<iostream>
#include<stack>
using namespace std;
void insert_at_bottam(stack<int>&s,int value){
  if(s.empty()){
    s.push(value);
    return;
  }
  int nums=s.top();
  s.pop();
  insert_at_bottam(s,value);
  s.push(nums);
}
int main(){
  stack<int>s;
  int n;
  cin>>n;
  int x;
  for(int i=1;i<=n;i++){
    cin>>x;
    s.push(x);
  }
  int value;
  cin>>value;
  insert_at_bottam(s,value);

  while(!s.empty()){
    cout<<s.top()<<endl;
    s.pop();
  }
}