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
  for(int i=0;i<size;i++){
    if(m[input[i]]!=0){
      cout<<input[i]<<" ";
       cout<<m[input[i]]<<endl;
    }
    m[input[i]]=0;

  }
}