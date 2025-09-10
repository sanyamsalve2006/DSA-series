//Digits of number

#include <iostream>
#include <vector>
using namespace std;

int main(){
    //Counting a digits in a number
    int n = 2345;
    int count = 0;
    while(n != 0){
        n = n / 10;
        count++;
    }
    cout<<count<<endl;

    //printing all the digits in the number

    int num = 23456;
    while (num != 0)
    {
        cout<<num % 10<<endl;

        num/=10;
    }
    


}