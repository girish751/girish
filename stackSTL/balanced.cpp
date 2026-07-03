#include<iostream>
#include<stack>
using namespace std;
bool check_balanced(string str){
  stack<char>s;
  for(int i=0;i<str.length();i++){
    if(str[i]=='{'|| str[i]=='(' || str[i]=='['){
      s.push(str[i]);
    }
    else{
      if(s.empty()){
        return false;
      }
      if(str[i]=='}' && s.top()=='{' || str[i]==')' && s.top()=='(' || str[i]==']' && s.top()=='['){
        s.pop();
      }
      else{
        return false;
      }
    }
  }
  if(s.empty()){
    return true;
  }
  return false; 
}
int main(){
  string str="";
  cin>>str;
  bool ans=check_balanced(str);
  cout<<boolalpha<<ans<<endl;
}