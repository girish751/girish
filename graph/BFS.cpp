#include<iostream>
#include<list>
#include<queue>
#include<vector>
using namespace std;
class Graph{
  public:
  int v;
  list<int>*l;

  Graph(int v){
    this->v=v;
    l=new list<int>[v];
  }

  void adj(int u,int v){
    l[u].push_back(v);
    l[v].push_back(u);
  }
  void print(){
    for(int i=0;i<v;i++){
      cout<<i<<"->";
      for(int u:l[i]){
        cout<<u<<" ";
      }
      cout<<endl;
    }
    
  }
  void Bfs(int src,vector<int>&vis){
    queue<int>q;
    q.push(src);
    vis[src]=true;
    while(!q.empty()){
      int x=q.front();
      cout<<q.front()<<endl;
      q.pop();
      
      for(int u:l[x]){
        if(!vis[u]){
          vis[u]=true;
          q.push(u);
        }

      }
    }

  }

  void bfsres(){
    int src=0;
    vector<int>vis(v,false);
     Bfs(src,vis);
  }
};
int main(){
  Graph g(5);
  g.adj(0,1);
  g.adj(0,2);
  g.adj(2,1);
  g.adj(1,3);
  g.adj(3,4);
  g.print();
  g.bfsres();


}