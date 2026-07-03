#include<iostream>
#include<vector>
using namespace std;
vector<int>twosum(vector<int>&arr,int n,int target){
  vector<int>ans;
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
      if(arr[i]+arr[j]==target){
        ans.push_back(i);
        ans.push_back(j);
        break;
      }
    }
  }
  return ans;
}
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int target;
  cin>>target;
  vector<int>result=twosum(arr,n,target);
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<endl;
  }
}