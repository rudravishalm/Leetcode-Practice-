#include<iostream>
#include<string>
using namespace std;

string Color(int timer) {
    if(timer == 0){
        return "Green";
    }
    else if(timer == 30) {
        return "Orange";
    }
    else if(timer > 30 && timer <= 90) {
        return "Red";
    }
    return "Invalid";
}

int main () {
    int num;
    cout<<"Enter a number : ";
    cin>>num;

    cout<<Color(num)<<endl;

    return 0;

}

