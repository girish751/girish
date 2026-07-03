#include<iostream>
#include<vector>
using namespace std;
void movezero(vector<int>&arr,int size){
  int i=0;
  int j=0;
  while(i<size && j<size){
    if(arr[j]==0){
      j++;
    }
    else{
      swap(arr[i],arr[j]);
      i++;
      j++;
    }
  }
}
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++)
  {
    cin>>arr[i];
  }
  cout<<"print the error"<<endl;
  for(int i=0;i<n;i++){
    cout<<arr[i]<<"";
  }
  cout<<endl;
  movezero(arr,n);
  for(int i=0;i<n;i++){
    cout<<arr[i]<<"";
  }
}