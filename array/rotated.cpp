#include<iostream>
#include<vector>
using namespace std;
vector<int>rotated(vector<int>&arr,int size,int k){
  vector<int>brr(size);
  for(int i=0;i<size;i++){
    brr[(i+k)%size]=arr[i];
  }
  return brr;
}
int main(){
  int size;
  cin>>size;
  vector<int>arr(size);
  for(int i=0;i<size;i++){
    cin>>arr[i];
  }
  cout<<"print the array"<<endl;
  for(int i=0;i<size;i++){
    cout<<arr[i]<<"";
  }
  int k;
  cin>>k;
  vector<int>result=rotated(arr,size,k);
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
}