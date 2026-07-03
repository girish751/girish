#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int>&input,int size,int sum,vector<vector<int>>matrix){
  for(int i=0;i<size+1;i++){
    for(int j=0;j<sum+1;j++){
      if(i==0){
        matrix[i][j]=false;
      }
      if(j==0){
        matrix[i][j]=true;
      }
    }
  }
  for(int i=1;i<size+1;i++){
    for(int j=1;j<sum+1;j++){
      if(input[i-1]<=j){
  matrix[i][j]=matrix[i-1][j-input[i-1]]+matrix[i-1][j];
  }
  else{
    matrix[i][j]=matrix[i-1][j];
  }
    }
  }
  return matrix[size][sum];
  
}
int main(){
  int size;
  cin>>size;
  vector<int>input(size);
  int sum;
  cin>>sum;
  for(int i=0;i<size;i++){
    cin>>input[i];
  }
  int op=0;
  for(int i=0;i<size;i++){
    op+=input[i];
  }
  if(op%2!=0){
    cout<<"false"<<endl;
  }
  else{
     vector<vector<int>>matrix(size+1,vector<int>(sum+1));
  bool ans=check(input,size,op/2,matrix);
  cout<<(ans?"true":"false")<<endl;
  }
 
}