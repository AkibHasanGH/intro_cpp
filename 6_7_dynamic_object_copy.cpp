#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    string country;
    int jercy_no;
};
// Cricketer* fun(){
//     Cricketer* dhoni=new Cricketer;
//     // Cricketer* kohli=new Cricketer;
//     cin>>dhoni->country>>dhoni->jercy_no;
//     // cin>>kohli->country>>kohli->jercy_no;
//     return dhoni;
// }

int main(){
   Cricketer* kohli=new Cricketer;
    cin>>kohli->country>>kohli->jercy_no;
    Cricketer* dhoni=new Cricketer;
    cin>>dhoni->country>>dhoni->jercy_no;
    // int n;
    // int* p=new int;
    
    *kohli=*dhoni;
    
    // kohli->country=dhoni->country;

    // kohli->jercy_no=dhoni->jercy_no;
    delete dhoni;
    cout<<kohli->country<<" "<<kohli->jercy_no<<endl;
    // cout<<dhoni->country<<" "<<dhoni->jercy_no<<endl;
    


}