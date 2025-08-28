#include <iostream>

#include <vector>

using namespace std; 

int main(){
    vector<int> a = {1 ,3 , 5, 6, 7, 0, 0, 0, 0} ; int n = 5;
    vector<int> b = {2, 7, 9, 6}; int m = 4;


    int idx = n + m - 1;
    int i = n - 1;
    int j = m - 1;
    
    while (i >= 0 && j >= 0)
    {
        if (a[i] <= b[j]){
            a[idx] = b[j];
            idx--;
            j--;
        }else{
            a[idx] = a[i];
            idx--;
            i--;
        }
    }

    for (int i = 0; i < m + n; i++)
    {
        cout<<a[i]<<" ";
    }
    
    






    return 0;
}