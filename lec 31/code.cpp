//In this code we are going to solve the leetcode problem :- Reverse words in string

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    string str = "hello    world  I am     going to learn dsa";
    int n = str.length();
    string ans = "";

    reverse(str.begin() , str.end());
    for (int i = 0; i < n; i++)
    {
        string word = "";

        while (i < n && str[i] != ' ')
        {
            word += str[i]; 
            i++;
        }

        reverse(word.begin() , word.end());

        if(word.length() > 0){
            ans += " " + word;

        }
        
    }

    cout<<ans.substr(1)<<endl;
    

    
}