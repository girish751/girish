#include<iostream>
#include<cctype>
#include<string>
using namespace std;
int main(){
  string str="";
  getline(cin,str);
  if(str.size()==0){
    return -1;
  }
  int num=0;
  int maxsum=0;
  for(int i=0;i<str.length();i++){
    if(str[i]>='0' && str[i]<='9'){
      num=num*10+str[i]-'0';
    }
    else{
      maxsum=max(maxsum,num);
      num=0;
    }
  }
  if(num>maxsum){
    maxsum=num;
  }
  if(maxsum==0){
    cout<<-2<<endl;
  }
  cout<<maxsum<<endl;

}