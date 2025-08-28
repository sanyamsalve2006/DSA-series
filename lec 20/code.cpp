//in this file we gonna solve the leetcode problem single element in a sorted array


#include <iostream>

#include <vector>

using namespace std;

int main(){
    vector<int> nums = {1,1,2,2,3,3,4,4,5,5,6,7,7,8,8}; 
    vector<int> nums2 = {1,1,2,2,3,3,4,4,5};
    int n = nums.size();
    int st = 0;
    int end = n - 1;
    while (st <= end)
    {
        int mid = st + (end - st)/2;
        if (nums[mid-1] != nums[mid] && nums[mid] != nums[mid + 1])
        {
            cout<<mid<<endl;
            return mid;
        }
        if (mid % 2 != 0)
        {
            if (nums[mid] == nums[mid + 1])
            {
                end = mid - 1;
            }else{
                st = mid + 1;
            }
            

        }else{
            if (nums[mid] == nums[mid + 1])
            {
                st = mid + 1;

            }else{
                end = mid - 1;
            }
            
        }
        
        
    }
    

}
