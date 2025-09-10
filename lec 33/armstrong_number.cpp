#include <iostream>
#include <vector>
using namespace std;

bool isArmstrong(int n) {
    int copyN = n;
    int num = 0;
    while(copyN!=0) {
        int dig = copyN % 10;
        copyN /= 10;
        num += (dig*dig*dig);
    }

    return num == n;
}

int main(){
    
    int n = 153;
    if(!isArmstrong(n)){
        cout<<"given number is not armstrong";

    }else{
        cout<<"given number is armstrong number";
    }
}