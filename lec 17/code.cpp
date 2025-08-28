#include <iostream>
#include <vector>

using namespace std;

int main(){
    //Today in this cpp file we are gonna learn binary search
    //linear search :- O(n)
    //Binary search :- O(logn)
    //Binary search always used in sorted array 

    vector<int> arr = {-1, 0, 3, 4, 5, 9, 12};
    int n = arr.size();
    int target = 12;
    int st = 0;
    int end = n-1;

    while(st<=end){
        int mid = (st + end)/2;
        if (target < arr[mid])
        {
            end = mid - 1;

        }else if (target > arr[mid])
        {
            st = mid + 1;   
        }else{
            cout<<mid;
            return mid;

        }
        
        
    }
    return -1;
}