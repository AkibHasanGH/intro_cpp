#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    int cls;
    int roll;
    double gpa;
    Student(int cls,int roll,double gpa){
        this->cls=cls;
        this->roll=roll;
        this->gpa=gpa;
    }
};
Student* fun(){
 
    Student* karim=new Student(2,35,4.8);
    return karim;
}
int main(){
    
    Student* p=fun();
    cout<<(*p).cls<<" "<<(*p).roll<<" "<<(*p).gpa<<endl;
}