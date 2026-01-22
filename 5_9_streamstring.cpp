#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,h;
    getline(cin,s);
    
    stringstream ss(s);
     
    string word,word1;
   while(ss>>word){
    cout<<word<<endl;
   }
   
    // cin.ignore();
    
    getline(cin,h);
   stringstream st(h);
    
   while(st>>word1){
    cout<<word1<<endl;
   }

}