#include<iostream>
#include<string>
#include<vector>
using namespace std;
int longest_string(string x,string y,int m,int n,vector<vector<int>>t){
  for(int i=0;i<m+1;i++){
    for(int j=0;j<n+1;j++){
      if(i==0|| j==0){
        t[i][j]=0;
      }
    }
  }
  for(int i=1;i<m+1;i++){
    for(int j=1;j<n+1;j++){
        if(x[i-1]==y[j-1]){
        t[i][j]=1+t[i-1][j-1];
  }
  else{
   t[i][j] = max(t[i][j-1],t[i-1][j]);
  } 
    }
  }
  return t[m][n];
  
}
int main(){
  string x;
  cin>>x;
  string y;
  cin>>y;
  int m=x.length();
  int n=y.length();
   vector<vector<int>>t(m+1,vector<int>(n+1));
  int ans=longest_string(x,y,m,n,t);
 
  cout<<ans<<endl;
  if(m>n){
    cout<<"deletion:"<<m-ans<<endl;
    cout<<"insertion:"<<n-ans<<endl;

  }  
  else{
      cout<<"insertion:"<<m-ans<<endl;
    cout<<"delection:"<<n-ans<<endl;

  }
    

}t6






















