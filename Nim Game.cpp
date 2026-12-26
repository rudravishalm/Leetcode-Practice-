#include<iostream>
using namespace std;

bool Nim(int n) {
    if(n % 4 == 0) 
        return 0;
        else 
        return 1;
}

        int main () {

            int a;
            cout<<"Enter the number : ";
            cin>>a;

            cout<<Nim(a)<<endl;
        }


    
