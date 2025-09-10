//leetcode problem 1910 :- remove all occurences

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    string str = "helloellohello";
    string part = "ello";

    while (str.length() > 0 && str.find(part) < str.length())
    {
        str.erase(str.find(part) , part.length());

    }
    
    cout<<str;

    

    return 0;
}