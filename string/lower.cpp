#include<iostream>
using namespace std;
int main(){
  string str="";
  cout<<"enter to string"<<endl;
  cin>>str;
  for(int i=0;i<str.length();i++){
    if(str[i]>='A' && str[i]<='Z'){
      str[i]=str[i]-'A'+'a';
    }
    else{
      str[i]=str[i]-'a'+'A';
    }
  }
  cout<<str<<" ";
}