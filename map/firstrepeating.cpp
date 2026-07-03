#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
  int size;
  cin>>size;
  vector<int>input(size);
  for(int i=0;i<size;i++){
    cin>>input[i];
  }
  for(int i=0;i<size;i++){
    cout<<input[i]<<" ";
  }
  map<int,int>m;
  for(int i=0;i<size;i++){
    m[input[i]]++;
  }
  cout<<endl;
  bool check=false;
  for(int i=0;i<size;i++){
    if(m[input[i]]>1){
      cout<<"The first repeating element is "<<input[i]<<endl;
      check=true;
      break;
    }
  }
  if(check==false){
    cout<<"thre are no repeating element"<<endl;
  }
}