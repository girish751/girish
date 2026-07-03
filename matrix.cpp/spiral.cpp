#include<iostream>
#include<vector>
using namespace std;
vector<int> treverse(vector<vector<int>>ans,int row,int col){
  int startrow=0;
  int endrow=row-1;
  int startcol=0;
  int endcol=col-1;
  int total=row*col;
  int cnt=0;
  vector<int>pqr;
  while(cnt<total){
    for(int i=startcol;i<=endcol && cnt<total;i++){
      pqr.push_back(ans[startrow][i]);
      cnt++;
    }
    startrow++;
    for(int i=startrow;i<=endrow && cnt<total;i++){
      pqr.push_back(ans[i][endcol]);
      cnt++;
    }
    endcol--;
    for(int i=endcol;i>=startcol && cnt<total;i--){
      pqr.push_back(ans[endrow][i]);
      cnt++;
    }
    endrow--;
    for(int i=endrow;i>=startrow && cnt<total;i--){
      pqr.push_back(ans[i][startcol]);
      cnt++;
    }
    startcol++;
  }
  return pqr;
}
int main(){
  int row;
  int col;
  cin>>row;
  cin>>col;
    vector<vector<int>> ans(row, vector<int>(col));
  for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
      cin>>ans[i][j];
    }
    cout<<endl;
  }
  cout<<"print the array"<<endl;
  for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
      cout<<ans[i][j]<<" ";
    }
    cout<<endl;
  }
  vector<int>result=treverse(ans,row,col);
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
}