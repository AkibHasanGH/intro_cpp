#include<bits/stdc++.h>
using namespace std;


//static array  delete kora jay na
//dynamic variable and dynamic array delete kora jay
int main(){
int* a=new int[5];
for(int i=0;i<5;i++){
cin>>a[i];
}
int* b=new int[6];
for(int i=0;i<6;i++){
b[i]=a[i];
}
 delete[] a;
b[5]=7;

for(int i=0;i<6;i++){
cout<<b[i]<<" ";
}
cout<<endl;

// for(int i=0;i<5;i++){
// cout<<a[i]<<" ";
// }


}