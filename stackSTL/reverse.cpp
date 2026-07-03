#include<iostream>
#include<stack>
using namespace std;
int main(){
  string str="";
  cin>>str;
  stack<int>s;
  for(int i=0;i<str.length();i++){
    s.push(str[i]);
  }
  string ans="";
  while(!s.empty()){
    ans.push_back(s.top());
    s.pop();

  }
  cout<<ans<<endl;
}