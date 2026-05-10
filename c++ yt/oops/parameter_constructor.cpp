#include<iostream>
#include<string>
using namespace std;
class teacher{
    public:
    teacher(string n,string s){
        name=n;
        subject=s;
    }
    string name;
    string subject;
    string department;
    float salary;             //attributes or variables assigning
 void changedept(string dept){   //method or function
    department=dept;
 }
};
int main(){
    teacher t1("parmeet","maths");  //object creation  //constructor calling
   
    t1.changedept("arts");  //method calling
    cout<<"teacher 1 details:"<<endl;
    cout<<"name: "<<t1.name<<endl;
    cout<<"subject: "<<t1.subject<<endl;
    cout<<"department: "<<t1.department<<endl;
    cout<<"salary: "<<t1.salary<<endl;
   
    return 0;
}
