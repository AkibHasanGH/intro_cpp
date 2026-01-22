#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int math_marks,english_marks;
};
bool cmp(Student l,Student r ){
    int l_marks=l.math_marks+l.english_marks,
    r_marks=r.math_marks+r.english_marks;
    if(l_marks>r_marks){
        return true;
    }else if(l_marks==r_marks){
        if(l.roll<r.roll){
            return true;
        }else{
            return false;
        }
    }else{
        return false;
        
    }
}
int main(){
    int n;cin>>n;
    Student a[n];
    for(int i=0;i<n;i++){
        cin>>a[i].name>>a[i].roll
        >>a[i].math_marks>>a[i].english_marks;
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++){
        cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].math_marks<<" "<<a[i]
        .english_marks<<endl;
    }
}