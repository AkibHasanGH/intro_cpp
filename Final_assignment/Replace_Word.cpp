#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;cin>>T;
    while(T--){
        string S,X;cin>>S>>X;
    // S.find(X);
    while(S.find(X)!=string::npos){
        S.replace(S.find(X),X.size(),"#");
        
    }
    cout<<S<<endl;
    }
    

}