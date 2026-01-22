#include<bits/stdc++.h>
using namespace std;

int*  fun(){
  int* a=new int;
  *a=10;
  return a;
}
int main(){
int* b=fun();
cout<<*b;

}