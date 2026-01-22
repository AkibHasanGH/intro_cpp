#include<bits/stdc++.h>
using namespace std;


//static array  delete kora jay na
//dynamic variable and dynamic array delete kora jay
int main(){
int a[5];
for(int i=0;i<5;i++){
cin>>a[i];
}
int b[6];
for(int i=0;i<6;i++){
b[i]=a[i];
}
b[5]=7;

for(int i=0;i<6;i++){
cout<<b[i]<<" ";
}
}