#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int maximunsum(vector<int>&arr,int size)
{
  int ans=INT_MIN;
  int cnt=0;
  for(int i=0;i<size;i++){
    cnt=cnt+arr[i];
    ans=max(ans,cnt);
    if(cnt<0){
      cnt=0;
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
  int ans=maximunsum(arr,n);
  cout<<ans<<endl;
}