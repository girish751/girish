#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int>onepluse(vector<int>nums){
  int i=nums.size()-1;
  int carry=1;
  vector<int>ns;
  while(i>=0){
    int x=nums[i]+carry;
    carry=x/10;
    x=x%10;
    ns.push_back(x);
    i--;
  }
  if(carry!=0){
    ns.push_back(carry);
  }
  reverse(ns.begin(),ns.end());
  return ns;

}
int main(){
  int n;
  cin>>n;
  vector<int>ans(n);
  for(int i=0;i<n;i++){
    cin>>ans[i];
  }
  vector<int>result=onepluse(ans);
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
  
}