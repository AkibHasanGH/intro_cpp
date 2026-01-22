#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int mark;
};
int main(){
    // int m;cin>>m;
    // int arr[m];
    // for(int i=0;i<m;i++){
    //     cin>>arr[i];
    // }
    // for(int i=0;i<m;i++){
    //     cout<<arr[i]<<" ";
    // }
    int n;cin>>n;
    // cin.ignore();
    Student a[n];
    for(int i=0;i<n;i++){
       cin.ignore();
        getline(cin,a[i].name);
        
        cin>>a[i].mark>>a[i].roll;
         
        
    }
     for(int i=0;i<n;i++){
        
        cout<<a[i].name<<" "<<a[i].mark<<" "<<a[i].roll<<endl;
    }

}