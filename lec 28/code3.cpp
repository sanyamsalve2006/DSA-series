#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    string str = "racear";
    int n = str.length();
    int isPalindrome = true;

    for (int i = 0; i < str.length()/2; i++)
    {
        if (str[i] != str[n - i - 1])
        {   
            isPalindrome = false;
            break;
        }
        
    }

    if(isPalindrome){
        cout<<"The given string is palindrome";
    }else{
        cout<<"The given string is not palindrome";
    }
    
}