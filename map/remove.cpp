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
  cout<<"display"<<endl;
  for(int i=0;i<size;i++){
    cout<<input[i]<<" ";
  }
  map<int,int>m;
  for(int i=0;i<size;i++){
    m[input[i]]++;
  }
  cout<<endl;
  for(auto it:m){
    cout<<it.first<<endl;
  }
}