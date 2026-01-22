#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string nm;
    int cls;
    char s;
    int id;
};
// bool cmp(Student l,Student r){   
//     if(l.s>r.s){
//         return true;
//     }else{
//         return false;
//     }
// }
int main(){
    int N;cin>>N;
    Student arr[N];//array of object

    for(int i=0;i<N;i++){
        cin>>arr[i].nm>>arr[i].cls>>arr[i].s>>arr[i].id;
    }
    // swap(arr[0].s,arr[2].s);
    int i=0,j=N-1;
    while(i<j){
        swap(arr[i].s,arr[j].s);
        i++,j--;
    }
    // sort(arr,arr+N,cmp);
    for(int i=0;i<N;i++){
        cout<<arr[i].nm<<" "<<arr[i].cls<<" "<<arr[i].s<<" "<<arr[i].id<<endl;
    }
}