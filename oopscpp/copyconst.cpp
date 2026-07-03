#include<iostream>
using namespace std;
class student{
  public:
  string name;
  int age;

  student(string name,int age){
    this->name=name;
    this->age=age;
  }

  void display(){
    cout<<name<<endl;
    cout<<age<<endl;
  }
};
int main(){
  student s1("girish",21);
  student s2(s1);
  s2.display();

}