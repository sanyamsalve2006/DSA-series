//In this code we will solving the leetcode problem named as book allocation

#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int> &arr ,int n ,int m , int mid){
    int students = 1; int pages = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] + pages <= mid)
        {
            pages += arr[i];
        }else{
            students += 1;
            pages = arr[i];
        }
        
    }
    return students > m? false : true;
    
}

int bookAllocate(vector<int> &arr ,int n ,int m){
    if (m > n)
    {
        return false;
    }
    
    int sum = 0;
    
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
    }
    int st = 0, end = sum;
    int ans = -1;
    while (st <= end)
    {
        int mid = st + (end - st)/2;
        if (isValid(arr ,n ,m ,mid))
        {
            mid = ans;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
        

    }
    cout<<ans;
    return ans;
    
    
    
}   

int main(){
    vector<int> nums = {2, 1, 3, 4};
    int m = 2, n = 4;
    bookAllocate(nums , n , m);
    return 0;
}