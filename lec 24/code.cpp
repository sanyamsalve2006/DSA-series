//Today in this file we are gonna discuss sorting and types of sorting with it's time complexity
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


    //Bubble sort
void BubbleSort(vector<int> &arr , int n){
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1]){
                swap(arr[j] , arr[j + 1]);
            }
        }
        
    }
}

void SelectionSort(vector<int> &arr , int n){
    for (int i = 0; i < n - 1; i++)
    {
        int MinIndx = i;
        for (int j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[MinIndx]){
                MinIndx = j;
            }
        }
        swap(arr[MinIndx] , arr[i]);
        
    }
    
    
}

void InsertionSort(vector<int> &arr , int n){

    for (int i = 1; i < n; i++)
    {
        int current = arr[i];
        int prev =  i - 1;

        while (prev>=0 && arr[prev] >= current)
        {
            arr[prev + 1] = arr[prev];
            prev--;

        }

        arr[prev + 1] = current;
        
    }
    

}

void PrintArray(vector<int> arr , int n){

    for(int i = 0; i < n; i++) { 
        cout<<arr[i]<<" ";
    }
}
int main(){
    vector<int> arr = {1, 5, 6, 4, 7};
    int n = arr.size();
    

    InsertionSort(arr , n);

    PrintArray(arr, n);
    
    

    return 0;

}