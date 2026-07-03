#include<iostream>
#include<vector>
using namespace std;
vector<int>sumtwo(vector<int>nums,int target){
  vector<int>ans;
  for(int i=0;i<nums.size();i++){
    for(int j=i+1;j<nums.size();j++){
      if(nums[i]+nums[j]==target){
        ans.push_back(i);
        ans.push_back(j);
      }
    }
  }
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<"";
  }
}
int main(){
  int n;
  cin>>n;
  vector<int>nums(n);
  for(int i=0;i<n;i++){
    cin>>nums[i];
  }
  int target;
  cin>>target;
  sumtwo(nums,target);

}