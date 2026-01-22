#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int math_marks;

};
int main(){
    int n;
    cin>>n;
    Student arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i].name>>arr[i].roll>>arr[i].math_marks;
    }
    // for(int i=0;i<n;i++){
    //     cout<<arr[i].name<<" "<<arr[i].roll<<arr[i].math_marks;
    // }
    Student topper=arr[0];
    for(int i=0;i<n;i++){
        // Student temp;
        

        if(arr[i].math_marks>topper.math_marks){
            topper=arr[i];
        }
        else if(arr[i].math_marks==topper.math_marks){
            if(arr[i].roll<topper.roll){
                topper=arr[i];
            }
        }
    }
    cout<<topper.name<<" "<<topper.roll<<" "<<topper.math_marks;
}