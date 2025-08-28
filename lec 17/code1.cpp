#include <iostream>
#include <vector>

using namespace std;
//Binary search with recursion ;
int BS(int st , int end , vector<int> arr, int target){
    int mid = st + (end - st)/2;
    if (arr[mid] < target)
    {
        BS(mid + 1, end , arr , target);
    }else if (arr[mid] > target)
    {
        BS(st , mid - 1 , arr , target);
    }else{
        cout<<mid;
        return mid;
    }

    return -1;
    

    
}
int main(){
    vector<int> vec = {1 ,3 ,4, 6, 7, 10, 15};
    int n = vec.size();
    int st = 0;
    int end = n - 1;
    int target = 10;

    BS(st , end , vec , target);
    return 0;
}

