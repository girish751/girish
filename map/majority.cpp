#include<iostream>
#include<vector>
#include<map>
using namespace std;
int majority(vector<int>&arr,int size){
  map<int,int>m;
  for(int i=0;i<size;i++){
    m[arr[i]]++;
  }
  int ans=0;
  for(auto it:m){
    if(it.second>ans){
      ans=it.second;
    }
  }
  for(auto it:m){
    if(ans==it.second){
      return it.first;
    }
  }
  return -1;
}
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int ans=majority(arr,n);
  cout<<ans<<endl;
}