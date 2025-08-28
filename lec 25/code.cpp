///In this file we are gonna code the leetcode problem number 75 "Sort color"


#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void PrintArray(vector<int> &arr , int n){
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
    
}

int main(){
    
    vector<int> arr = {0 , 1 , 1 , 2, 1 ,1 , 0 ,2 ,1 ,0 ,2 ,2 ,2 ,1 ,1 ,1, 1, 1};
    int n = arr.size();
    //Brute force approach :- O(nlogn)
    // sort(arr.begin() , arr.end());

    //Optimized approach :- O(n);

    int c1 = 0 , c2 = 0 , c3 = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
        {
            c1++;
        }
        if (arr[i] == 1)
        {
            c2++;
        }
        if (arr[i] == 2)
        {
            c3++;
        }
        
    }

    int indx = 0;
    for (int i = 0; i < c1; i++)
    {
        arr[indx] = 0;
        indx++;

    }
    for (int i = 0; i < c2; i++)
    {
        arr[indx] = 1;
        indx++;
    }
    for (int i = 0; i < c3; i++)
    {
        arr[indx] = 2;
        indx++;
    }

    PrintArray(arr , n);
    
    
    




    return 0;   
}