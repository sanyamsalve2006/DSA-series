//Today in this file we are gonna solve the leetcode question peak index in mountain array

#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> nums = {1,3,5,6,5,3,2,1,0};
    int n = nums.size();
    int st = 0;
    int end = n - 1;

    while(st <= end){
        int mid = st + (end - st)/2;
        if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1])
        {
            cout<<mid<<endl;
            return mid;
        }
        
        if (nums[mid]>nums[mid-1])
        {
            st = mid + 1;
        }else if (nums[mid]<=nums[mid-1])
        {
            end = mid - 1;
        }
        
        
    }

    return 0;
}