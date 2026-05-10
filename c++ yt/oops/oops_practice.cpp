#include<iostream>
using namespace std;
class student{
    public:
    string name;
    string branch;
    int roll_no;
    void changebranch(string department){
        branch=department;
    }
    void display(){
        cout<<"name: "<<name<<endl;
        cout<<"branch: "<<branch<<endl;
        cout<<"roll no: "<<roll_no<<endl;
    }
};
int main(){
    student s1;
    s1.name="parmeet";
    s1.branch="cse";
    s1.roll_no=101;
    s1.display();

}