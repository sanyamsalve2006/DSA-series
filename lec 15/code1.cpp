//This code is the optimised version of the leetcode problem :- product of array except self


#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> nums = {1, 2, 3, 4, 5};
    vector<int> ans(nums.size() , 1);
    int prefix = 1;
    int suffix = 1;

    for (int i = 1; i < nums.size(); i++)
    {
        prefix = prefix * nums[i - 1];
        ans[i] = prefix;


    }
    for (int i = nums.size() - 1; i >= 0; i--)
    {
        suffix = suffix * nums[i + 1];
        ans[i] *= suffix;
    }

    for (int i = 0; i < ans.size(); i++)
    {
        cout<<ans[i]<<endl;
    }
    

    // for (int i = 0; i < nums.size(); i++)
    // {
    //     ans[i] = prefix * suffix;
    //     cout<<ans
    // }
    

    
    
    return 0;
}
