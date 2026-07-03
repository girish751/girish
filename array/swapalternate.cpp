#include<iostream>
#include<vector>
using namespace std;
void swapalternate(vector<int>&nums){
  for(int i=0;i<nums.size();i+=2){
    if(i+1<nums.size()){
      swap(nums[i],nums[i+1]);
    }
    else{
      break;
    }

  }

}
int main(){
  int n;
  cin>>n;
  vector<int>nums(n);
  for(int i=0;i<n;i++){
    cin>>nums[i];
  }
  swapalternate(nums);
  for(int i=0;i<nums.size();i++){
    cout<<nums[i]<<"";
  }
}