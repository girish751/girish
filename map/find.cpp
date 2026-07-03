#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector<int>nums(n);
  for(int i=0;i<n;i++){
    cin>>nums[i];
  }
  map<int,int>m;
  for(int i=0;i<nums.size();i++){
    m[nums[i]]++;
  }
  vector<pair<int,int>>ans;
  for(auto it:m){
    ans.push_back({it.first,it.second});
  }
  for(int i=0;i<ans.size();i++){
    cout<<ans[i].first<<" ";
    cout<<ans[i].second<<endl;
  }
int x=0;
  for(int i=0;i<ans.size();i++){
    for(int j=i+1;j<ans.size();j++){
      if(ans[i].second==ans[j].second){
        x=-1;
        cout<<x<<endl;
        break;
      }
    }
  }
if(x==0){
  cout<<0<<endl;
}

}