//Search in rotated sorted array leetcode problem

#include <iostream>
#include <vector>

using namespace std;

int main(){

    vector<int> vec = {4,5,6,7,0,1,2};
    int target = 0;
    int n = vec.size();
    int st = 0;
    int end = n - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;

        if (vec[mid] == target)
        {
            return mid;
        }
        if (vec[st] <= vec[mid])
        {
            if (target >= vec[st] && target <= vec[mid])
            {
                end = mid - 1 ;
            }else{
                st = mid + 1;
            }
            
        }else{
            if (target >= mid && target <= end)
            {
                st = mid + 1;
            }else{
                end = mid - 1;
            }
            
        }
        
        
        
        
    }
    
    return 0;
}