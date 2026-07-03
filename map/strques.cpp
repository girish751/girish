#include<iostream>
#include<map>
using namespace std;
int main(){
  string str="";
  cin>>str;
  map<char,int>m;
  for(int i=0;i<str.length();i++){
    m[str[i]]++;
  }
  //store alphabatic hota hai

  for(auto it:m){
    cout<<it.first<<" ";
    cout<<it.second<<endl;
  }
  int ans=-1;
  for(auto it:m){
    if(ans<it.second){
      ans=it.second;
    }
  }
  for(auto it:m){
    if(ans==it.second)
    {
      cout<<it.first<<endl;
    }
  }
  
}