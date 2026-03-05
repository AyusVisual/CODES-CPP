// for loop 
#include<iostream>
using namespace std;
/*int main(){
    for(int num=1;num<=7;num++){
        cout<<num<<endl;
    }
}


// print first n natural numbers
int main(){
   int i;
   int n;
    cout<<"enter a number:";
    cin>>n;
    for(i=0;i<=n;i++){
        cout<<i<<endl;
    }}
        

// print the sum of first n natural numbers
int main(){
    int i;int n;int sum=0;
    cout<<"enter a number:";
    cin>>n;
    for(i=1;i<=n;i++){
        sum=sum+i;
    }
    cout<<"Sum of first "<<n<<" natural numbers is: "<<sum<<endl;
}      


// print first n natural numbers in reverse order
int main(){
    int i;int n;
    cout<<"enter a number:";
    cin>>n;
    for(i=n;i>=1;i--){
        cout<<i<<endl;
    }
}


// do while loop and continue statement
int main(){
    int n; int i;
    do{
        cout<<"enter a number:";
        cin>>n;
    if(n%10==0){
        continue;
    }
        cout<<"you entered :"<<n<<endl;
    }while(true);
return 0;
}


// check whether a number is prime or not
int main(){
    int n; int i; bool isPrime=true;
    cout<<"enter a number:";
    cin>>n;
    for(i=2;i<n;i++){
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
    if(isPrime){
        cout<<n<<" is a prime number."<<endl;
    }else{
        cout<<n<<" is not a prime number."<<endl;
    }}



//find the Factorial of a number entered by the user
int main(){
    int n; int i; int factorial=1;
    cout<<"enter a number:";
    cin>>n;
    for(i=1;i<=n;i++){
        factorial=factorial*i;
    }
    cout<<"factorial of "<<n<<" is: "<<factorial<<endl;
}


// print multiplication table of a number entered by the user
int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;
    for(int i=1;i<=10;i++){
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
    }
}*/



int main(){
    int n; bool isPrime=true;
    cout<<"enter a number:";
    cin>>n;
    for(int i=2;i<=n;i++){
        if(n%i==0){
            isPrime=false;
            continue;
        } cout<<"prime no is"<<i<<endl;

    }
}