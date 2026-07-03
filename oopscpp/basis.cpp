#include<iostream>
#include<string>
using namespace std;
class Teacher{
  //properties or attributes
public:
  string name;
  string subject;
  string dept;
  int salary;

  //methods or member function
  void changedetp(string newdept){
    dept=newdept;
  }
};
int main(){
  Teacher t1;
  t1.name="girish";
  cout<<t1.name<<endl;


}