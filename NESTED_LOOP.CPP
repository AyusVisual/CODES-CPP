#include<iostream>
using namespace std;
/*int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }cout<<endl;
    }
}



int main(){
    int n=4;
    for(int i=n;i>=1;i--){                             //outer loop for rows
        for(int j=1;j<=i;j++){                         //inner loop for columns
            cout<<"* ";
        }cout<<endl; }}  



int main(){                                        //for cout<<i;                     for cout<<j;
    int n=4;                                             //1                               1
    for(int i=1;i<=n;i++){                               //22                              12
        for(int j=1;j<=i;j++){                           //333                             123
             cout<<i;                                    //4444                            1234
            cout<<j;                                     //4444
        }cout<<endl;}}*/




int main(){                                  //char ch='A'; before outer loop                char ch='A'; before outer loop   
    int n=4; char ch = 'A';                              //A                                            A
    for(int i=1;i<=n;i++){                               //BC                                           AB
        for(int j=1;j<=i;j++){                           //DEF                                          ABC
            cout<<ch;                                    //GHIJ                                         ABCD
            ch++; }
        cout<<endl;}}        


