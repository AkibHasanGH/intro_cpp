#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int marks;
};
int main(){
    int n;
    cin>>n;
    Student a[n];
    for(int i=0;i<n;i++){
        // cin.ignore();
        // getline(cin,a[i].name);
        cin>>a[i].name>>a[i].roll>>a[i].marks;
    }
    // Student lower;
    Student mn;
    mn.marks=INT_MAX;
    // int mn=INT_MAX;

    for(int i=0;i<n;i++){
        // if(i==0){
        //     lower=a[0];
        // }else if(a[i].marks<lower.marks){
        //    lower=a[i];
        // }
        // mn.marks=min(a[i].marks,mn.marks);
        if(a[i].marks<mn.marks){
            mn=a[i];
        }
    }
    // cout<<lower.name<<" "<<lower.roll<<" "<<lower.marks;
    cout<<mn.name<<" " <<mn.roll<<" "<<mn.marks<<endl;
}