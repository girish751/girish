#include<iostream>
#include<algorithm>
#include<vector>
#include<climits>
using namespace std;
int main(){
  int size;
  cin>>size;
  vector<int>input(size);
  for(int i=0;i<size;i++){
    cin>>input[i];
  }
  // sort(input.begin(),input.end());
  // int i=size-1;
  // int largest=input[size-1];
  // while(i>=0){
  //   if(input[i]==largest){
  //     i--;
  //   }
  //   else{
  //     break;
  //   }
  // }
  // cout<<input[i]<<endl;

  int largest=INT_MIN;
  int second=INT_MIN;
  for(int i=0;i<size;i++){
    if(largest<input[i]){
      second=largest;
      largest=input[i];
    }
    else{
      if(second<input[i] && input[i]!=largest){
        second=input[i];
      }
    }
  }
  cout<<second<<endl;
}