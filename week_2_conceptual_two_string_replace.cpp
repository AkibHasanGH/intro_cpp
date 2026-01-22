#include<bits/stdc++.h>
using namespace std;
int main(){
    int tc;cin>>tc;
    while(tc--){
        string sentence,target;
        cin.ignore();
        getline(cin,sentence);
        cin>>target;
        
        
        
        while(sentence.find(target)!= string::npos){
            sentence.replace(sentence.find(target),
            target.size(),"@");
        }
        cout<<sentence<<endl;
    }
}