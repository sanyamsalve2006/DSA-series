//In this code we are gonna se the optimised approach to find the gcd of two numbers

//Euclid's algorithm

#include <iostream>
#include <vector>

int gcd(int a , int b) {
    while (a > 0 && b > 0)
    {
        if (a > b)
        {
            a = a - b;
        }else{
            b = b - a;
        }
        
    }
    if(a==0) return b;
    return a;
    
}

using namespace std;

int main(){

    cout<<gcd(20, 28);

    return 0;
}