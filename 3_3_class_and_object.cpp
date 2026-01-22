#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[100];
    int roll;
    double gpa;
};
int main(){
Student a,b;
// char temp[100]="sakib";
// strcpy(a.name,temp);

// a.roll=10;
// a.gpa=5.02;
cin.getline(a.name,100);
cin>>a.roll>>a.gpa;
cin.ignore();//getchar()
cin.getline(b.name,100);
cin>>b.roll>>b.gpa;
cout<<a.name<<" "<<a.roll<<" "<<fixed<<setprecision(2)<<a.gpa<<endl;
cout<<b.name<<" "<<b.roll<<" "<<b.gpa<<endl;


// char a[20],b[20];
//     int roll,gpa,roll1,gpa1;//ignore kaj kore na
//     cin.getline(a,20);
//     cin>>roll>>gpa;
//     cin.ignore();
//     cin.getline(b,20);
//     cin>>roll1>>gpa1;
//     cout<<a<<" "<<roll<<" "<<gpa<<endl;
//     cout<<b<<" "<<roll1<<" "<<gpa1<<endl;
}