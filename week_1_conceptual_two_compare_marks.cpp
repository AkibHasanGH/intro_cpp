#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int id;
    char s;
    int math_marks;
    int cls;
    // Student(string name,int id,char s,int math_marks,int cls){
    //         this->name=name;
    //         this->id=id;
    //         this->s=s;
    //         this->math_marks=math_marks;
    //         this->cls=cls;
    // }
};
int main(){
    // Student salman("Salman",1,'A',78,8);
    // Student atiq("Atiq",0,'B',78,9);
    // Student afridi("Afridi",4,'c',78,7);
    int n;cin>>n;
    Student topper;
    for(int i=0;i<n;i++){
        Student temp;
        cin>>temp.name>>temp.id>>temp.s>>temp.math_marks>>temp.cls;
        if(i==0){
            topper=temp;
        }else{

            if(temp.math_marks>topper.math_marks){
                topper=temp;
            }else if(temp.math_marks==topper.math_marks){
                if(temp.id<topper.id){
                    topper=temp;
                }
            }
        }
        }

        cout<<topper.name<<" "<<topper.id<<" "<<topper.s<<" "
        <<topper.math_marks<<" "
        <<topper.cls;
        // if(salman.math_marks>atiq.math_marks&&salman.math_marks>afridi.math_marks){
        //     cout<<salman.name<<endl;
        // }else if(atiq.math_marks>salman.math_marks&&atiq.math_marks>afridi.math_marks){
        //     cout<<atiq.name<<endl;
        // }else if(salman.math_marks==atiq.math_marks&&salman.math_marks==
        //     afridi.math_marks){
        //     if(salman.id<atiq.id&&salman.id<afridi.id){
        //         cout<<salman.name;
        //     }else if(atiq.id<salman.id&&atiq.id<afridi.id){
        //         cout<<atiq.name;
        //     }else if(afridi.id<salman.id&&afridi.id<atiq.id){
        //         cout<<afridi.name;
        //     }

        // }else if(salman.math_marks==atiq.math_marks){
        //     if(salman.id<atiq.id){
        //         cout<<salman.name;
        //     }else{
        //         cout<<atiq.name;
        //     }
            
        // }else if(atiq.math_marks==afridi.math_marks){
        //     if(atiq.id<afridi.id){
        //         cout<<atiq.name;
        //     }else{
        //         cout<<afridi.name;
        //     }
        // }else if(salman.math_marks==afridi.math_marks){
        //     if(salman.id<afridi.id){
        //         cout<<salman.name;
        //     }else{
        //         cout<<afridi.name;
        //     }
        // }else{
        //     cout<<afridi.name<<endl;
        // }

    }
    
    
