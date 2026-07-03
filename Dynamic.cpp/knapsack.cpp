#include<iostream>
#include<vector>
using namespace std;
int find_maxprofit(vector<int>&wt,vector<int>&prices,int total,int size,vector<vector<int>>t){
 for(int i=0;i<size+1;i++){
  for(int j=0;j<total+1;j++){
    if(i==0 || j==0){
      t[i][j]=0;
    }
  }
 }
 for(int i=1;i<size+1;i++){
  for(int j=1;j<total+1;j++){
    if(wt[i-1]<=j){
    t[i][j]=max(prices[i-1]+t[i-1][j-wt[i-1]],t[i-1][j]);
  }else{
     t[i][j]=t[i-1][j];
  }
  }
 }
  return t[size][total];
}
int main(){
  int size;
  cin>>size;
  vector<int>wt(size);
  vector<int>prices(size);
  for(int i=0;i<size;i++){
    cin>>wt[i];
  }
for(int i=0;i<size;i++){
  cin>>prices[i];
}
int totalweight;
cin>>totalweight;
vector<vector<int>>matrix(size+1,vector<int>(totalweight+1));
int ans=find_maxprofit(wt,prices,totalweight,size,matrix);
cout<<ans<<endl;
}