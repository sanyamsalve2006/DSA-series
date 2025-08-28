#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> ans;
    vector<int> nums = {1, 2, 3, 4, 5};

    for (int i = 0; i < nums.size(); i++)
    {
        int product = 1;
        for (int j = 0; j < nums.size(); j++)
        {
            if (i != j)
            {
                product *= nums[j];
            }
        }
        ans.push_back(produc  // store result in ans
    }

    // print the result
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}