#include<iostream>
#include<list>
#include<vector>
using namespace std;
class Graph{
  int v;
  list<int>*l;

  public:
  Graph(int v){
    this->v=v;
    l=new list<int>[v];
  }
  void addEdage(int u,int v){
    l[u].push_back(v);
    l[v].push_back(u);
  }

  void print(){
    for(int i=0;i<v;i++){
      cout<<i<<"->";
      for(int u:l[i]){
        cout<<u<<"";
      }
      cout<<endl;
    }
  }

  bool cyclicdectiondfs(int src,int par,vector<int>&vis){
    vis[src]=true;
    list<int>neigh=l[src];
    for(int v:neigh){
      if(!vis[v]){
        if(cyclicdectiondfs(v,src,vis)){
          return true;
        }
      }
      else if(v!=par){
        return true;
      }
    }
    return false;
  }
  bool iscyclic(){
    vector<int>vis(v,false);
  for(int i=0;i<5;i++){
    if(!vis[i]){
      if(cyclicdectiondfs(i,-1,vis)){
      return true;
      }
    }
  }
  return false;

  }
};
int main(){
  Graph g(5);
  g.addEdage(0,1);
  g.addEdage(0,2);
  g.addEdage(1,2);
  g.addEdage(1,3);
  g.addEdage(3,4);
  g.print();
 cout<<g.iscyclic()<<endl;
  
}