#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter Ram age : ";
    cin>>a;
    cout<<"Enter Shyam age : ";
    cin>>b;
    cout<<"Enter Ajay age : ";
    cin>>c;
    // a>b and b>c -> a>c -> a greatest
    if(a<b){ // b can never be the greatest
        if(a<c){
            cout<<"Ram is youngest";
        }
        else{ // c>a , a>b -> c>ab
            cout<<"Ajay is youngest";            
        }
    }
    else{ // b>a
        if(b<c){
            cout<<"Shyam is youngst";
        }
        else{ // c > b, c>b>a
            cout<<"Ajay is youngest";
        }
    }
}