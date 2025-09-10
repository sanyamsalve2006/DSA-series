//how to reverse a number :-

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n =  4567;
    int pow = 10;
    int reversed_number = 0;
    while(n!=0){
        int dig = n % 10;
        reversed_number = (reversed_number*pow) + dig;

        n = n / 10;
        cout<<pow<<endl;
    }

    cout<<reversed_number<<endl;
    
    return 0;
}