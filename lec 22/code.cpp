//In this file we are gonna solve the painter's problem

#include <iostream>
#include <vector>

using namespace std;

bool isValid(vector<int> &arr , int n , int m , int mid){
    int painter = 1, time = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > mid)
        {
            return false;
        }
        if (arr[i] + time <= mid)
        {
            time += arr[i];
        }else{
            time = arr[i];
            painter += 1;
        }
        
        
    }
        return painter <= m ? true : false;
    
}

int painterPart(vector<int> &arr , int n , int m){
    if(m > n){
        return -1;
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    
    int st = 0 , end = sum;
    int ans = -1;
    while (st <= end)
    {
        int mid = st + (end - st)/2;
        if(isValid(arr , n , m, mid)){
            ans = mid;
            end = mid - 1;

        }else{
            st = mid + 1;
        }

    }
    cout<<ans;
    return ans;
    

}

int main(){
    vector<int> arr = {40, 30, 20, 10};

    int n = 4 , m = 2;

    painterPart(arr , n , m);


    return 0;
}