#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    int cls;
    int roll;
    double gpa;
     Student(int cls,int roll,double gpa){
        (*this).cls=cls;
        (*this).roll=roll;
        (*this).gpa=gpa;

    }
};

int main(){
    Student karim(10,29,5.00);
    // karim.cls=10;
    // karim.roll=29;
    // karim.gpa=5.00;
    Student rahim(45,47,4.00);
    // rahim.cls=45;
    // rahim.roll=47;
    // rahim.gpa=4.00;
cout<<karim.cls<<" "<<karim.roll<<" "<<karim.gpa<<endl;
cout<<rahim.cls<<" "<<rahim.roll<<" "<<rahim.gpa<<endl;

}