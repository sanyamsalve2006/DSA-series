//In this code we are gonna discuss about the problem called aggressive cow;

//given C = 3 , N = 5 , arr = [1, 2, 8, 4, 9]


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector<int> &arr , int c , int n , int mid){
    int cows = 1 , min_dist = arr[0]; 
    for (int i = 1; i < n; i++)
    {
        if (arr[i] - min_dist >= mid)
        {
            cows++;
            min_dist = arr[i];
        }
        
        
    }
    
    return (cows == c)?true:false;
    
}



int cow_alignment(vector<int> &arr , int c , int n){
    sort(arr.begin() , arr.end());

    int st = 1 , end = arr[n - 1] - arr[0], ans = -1;

    while (st <= end)
    {
        int mid = st + (end - st)/2;
        if (isPossible(arr , c , n , mid))
        {
            ans = mid;
            st = mid + 1;
        }else{
            end = mid - 1;
        }
        
    }
    cout<<ans;
    return ans;
}

int main(){
    int C = 3 , N = 5;
    vector<int> arr = {1, 2, 8, 4, 9};

    cow_alignment(arr , C , N);

    return 0;
}