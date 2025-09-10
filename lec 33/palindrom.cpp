#include <iostream>
using namespace std;

int main(){
    int n = 123;
    int copy_n = n;
    int reverse_n = 0;
    while(copy_n != 0) {
        int dig = copy_n % 10;
        reverse_n = (reverse_n * 10) + dig;
        copy_n /= 10;
    }

    if(n == reverse_n){
        cout<<"the number is palindrome"<<endl;

    }else{
       cout<<"the number is not palindrome"<<endl;
    }
}