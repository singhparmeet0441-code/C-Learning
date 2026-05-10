#include<iostream>
#include<string>
using namespace std;
class teacher{
    public:
    string name;
    string subject;
    string department;
    float salary;             //attributes or variables assigning
 void changedept(string dept){   //method or function
    department=dept;
 }
};
int main(){
    teacher t1;  //object creation  //constructor calling
    teacher t2;
    t1.name="parmeet";
    t1.subject="maths";
    t1.department="science";
    t1.salary=50000;
    t1.changedept("arts");  //method calling
    cout<<"teacher 1 details:"<<endl;
    cout<<"name: "<<t1.name<<endl;
    cout<<"subject: "<<t1.subject<<endl;
    cout<<"department: "<<t1.department<<endl;
    cout<<"salary: "<<t1.salary<<endl;
    t2.salary=76464;
    cout<<"teacher 2 salary: "<<t2.salary<<endl;

    return 0;
}
