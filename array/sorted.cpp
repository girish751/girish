#include<iostream>
#include<vector>
using namespace std;
void sorted_array(vector<int>&nums,int size){
      int left=0;
  int end=nums.size()-1;
  int mid=0;
  while(mid<=end){
    if(nums[mid]==0){
      swap(nums[mid],nums[left]);
      left++;
      mid++;
    }
    else if(nums[mid]==1){
      mid++;
    }
    else{
      swap(nums[mid],nums[end]);
      end--;
    }
  }
}
int main(){
  int n;
  cin>>n;
  vector<int>arr;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    arr.push_back(x);
  }
  sorted_array(arr,n);
  cout<<"print the array"<<endl;
  for(int i=0;i<n;i++){
    cout<<arr[i]<<endl;
  }

}