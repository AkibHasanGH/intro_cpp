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
    Student karim(13,98,6.9);//object normal variable er motoi return kore
    Student* p=&karim;
    return p;

}
int main(){
    Student* p=fun();
    cout<<p->cls<<" "<<p->roll<<" "<<p->gpa<<endl;
return 0;
}