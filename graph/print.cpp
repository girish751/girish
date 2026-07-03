#include<iostream>
#include<list>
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

};
int main(){
  int v;
  cin>>v;
  Graph g(v);
  int E;
  cin>>E;
  for(int i=0;i<E;i++){
    int u,V;
    cin>>u>>V;
    g.addEdage(u,V);
  }
  g.print();
}
