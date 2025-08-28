//IN this file we are going to discuss leetcode problem :- 125 :- valid palindrome

#include <iostream>
#include <vector>
using namespace std;

bool isAlpha(char c){
    if ((c>='a' && c<='z') || (c>= 'A' && c <= 'Z') || (c >= '0' && c<= '9') )
    {
        return true;
    }else{
        return false;
    }
    
}

int main(){

    string str = "hello guys";
    int n = str.length();
    int st = 0;
    int end = n - 1;
    int palindrome = true;

    while (st < end)
    {
        if(!isAlpha(str[st])){
            st++;
            continue;
        }
        if(!isAlpha(str[end])){
            end--;
            continue;

        }
        if (tolower(str[st]) != tolower(str[end]))
        {
            palindrome = false;
            break;
        }
        st++;
        end--;

        
    }
    if(palindrome == true){
        cout<<"palindrome";
    }else{
        cout<<"not palindrome";
    }
    

}