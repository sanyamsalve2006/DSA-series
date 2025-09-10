//In this file we are gonna solve the problem 2 sum with most optimized approach which is also called hashing
//leetcode - 1;

#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    vector<int> arr = {1,3,5,6,7,9};
    int target = 16;
    map<int,int> m;
    vector<int> ans;

    for (int i = 0; i < arr.size(); i++)
    {
        int first = arr[i];
        int second = target - first;

        if(m.find(second) != m.end()){
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
        }

        m[first] = i;
    }
    
    for (int i = 0; i < ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
    
    
    return 0;
}