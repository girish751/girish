#include<iostream>
#include<string>
using namespace std;
class student{
  protected:
  string name;

  student(string name){
    this->name=name;
  }
};
class child:public student{
public:
  int age;

  child(string name,int age):student(name){
    this->age=age;

  }
 void display()
{
  cout<<name<<endl;
  cout<<age<<endl;
}
};
int main(){
  child c1("girish",23);
  c1.display();
}