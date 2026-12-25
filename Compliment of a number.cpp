#include<iostream>
using namespace std;

int main () {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int rem, ans = 0, mul = 1;

    if(n == 0) {
        cout<<1<<endl;
        return 0;
    }
    while(n) {
        rem = n % 2;
        rem = rem ^ 1;
        n = n / 2;
        ans = ans + rem * mul;
        mul = mul * 2;
    }

    cout<<ans<<endl;
    return 0;
}