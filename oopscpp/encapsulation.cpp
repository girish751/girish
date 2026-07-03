#include<iostream>
using namespace std;
class encap{
  private:
  int data;

  public:
  void setter(int d){
    data=d;
  }
   
  int getter(){
    return data;
  }
};
int main(){
  encap e1;
  e1.setter(2);
  cout<<e1.getter()<<endl;
}