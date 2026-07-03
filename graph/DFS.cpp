#include<iostream>
#include<list>
#include<vector>
#include<queue>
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
      for(int neigh:l[i]){
        cout<<neigh<<" ";
      }
      cout<<endl;
    }
  }

  void DFS(int src,vector<bool>&vis){
    cout<<src<<" ";
    vis[src]=true;
    for(int neigh:l[src]){
      if(!vis[neigh]){
        DFS(neigh,vis);
      }
    }
  }
  void calls(){
    int src=0;
    vector<bool>vis(v,false);
    DFS(src,vis);
  }

  void BFS(){
    vector<bool>vis(v,false);
    queue<int>q;
    q.push(0);
    vis[0]=true;
    while(q.size()>0){
      int u=q.front();
      cout<<u<<" ";
      q.pop();
      for(int v:l[u]){
        if(!vis[v]){
          vis[v]=true;
          q.push(v);
        }
      }
    }
  }

};
int main(){
  int v,e;
  cout<<"enter the number of vertex"<<endl;
  cin>>v;
  cout<<"enter the number of edage"<<endl;
  cin>>e;
  Graph g(v);
  for(int i=0;i<e;i++){
    int u,v;
    cin>>u>>v;
    g.addEdage(u,v);
  }
  g.print();
  g.calls();
  cout<<endl;
  g.BFS();


}