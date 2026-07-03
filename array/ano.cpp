#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int combination(vector<int>&arr,int val,int size){
  int cnt=0;
  for(int i=0;i<size;i++){
    int j=i+1;
    int k=size-1;
    while(j<k){
      int x=arr[i]*arr[j]*arr[k];
      if(x==val){
        cnt++;
        j++;
        k--;
      }
      else if(x<val){
        j++;
      }
      else{
        k--;
      }
    }
  }
  return cnt;
}
int main(){
  int val;
  cin>>val;
  int size;
  cin>>size;
  vector<int>arr(size);
  for(int i=0;i<size;i++){
    cin>>arr[i];
  }
  sort(arr.begin(),arr.end());
  cout<<"array is:"<<endl;
  for(int i=0;i<size;i++){
    cout<<arr[i]<<" ";
  }
  int ans=combination(arr,val,size);
  cout<<ans<<endl;
}