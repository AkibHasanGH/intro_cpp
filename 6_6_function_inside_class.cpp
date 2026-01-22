#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int math_marks;
    int english_marks;
    Student(string name,int roll,int math_marks,int english_marks){
        this->name=name;
        this->roll=roll;
        this->math_marks=math_marks;
        this->english_marks=english_marks;
    }
    void fun(){
        cout<<name<<"="<<math_marks+english_marks<<endl;
       
    }
};
int main(){
    Student karim("akib",5,24,86);
    karim.fun();
    Student rohim("akib hasan",2,75,87);
    rohim.fun();
}