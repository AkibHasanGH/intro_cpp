#include<bits/stdc++.h>
using namespace std;
int main(){
    string S;
    // cin>>S;
    getline(cin,S);
    // int p=S.find("Jessica");
    // if(p!=string::npos){
    //     cout<<"YES"<<endl;
    // }else{
    //     cout<<"NO"<<endl;
    // }
    stringstream ss(S);
    string word;
    int c=0;
    
    while(ss>>word){
        
        if(word=="Jessica"){
            c=1;
            cout<<"YES"<<endl;
            break;
        }
    }
    if(c!=1){
        cout<<"NO"<<endl;
    }
    // cout<<p;
    // while(S.find("Jessica")!=string::npos){

    // }
    // cout<<S<<endl;
}