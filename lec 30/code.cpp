//in this file we are covering the leetcode problem 567 :- permutation in string;

#include <iostream>
#include <vector>
using namespace std;

bool isFreqEqual(int arr[] , int arr2[]){
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] != arr2[i])
        {
            return false;
        }
        
    }
    return true;
    
}

int main(){
    string str = "holmarkeisns";
    string part = "llo";
    int part_freq[26] = {0};

    for (int i = 0; i < part.length(); i++)
    {
        part_freq[part[i] - 'a']++;

    }

    int window_length = part.length();

    for (int i = 0; i < str.length(); i++)
    {
        int window_idx = 0;
        int idx = i;
        int str_freq[26] = {0};

        while (window_idx < part.length() && idx < str.length())
        {
            str_freq[str[idx] - 'a']++;
            window_idx++;
            idx++;
        }

        if (isFreqEqual(part_freq , str_freq))
        {
            cout<<"yes the permutation of part is exist in str";

            return true;
        }
        

        
        
    }
    cout<<"not found";
    return false;
    
    

    

}