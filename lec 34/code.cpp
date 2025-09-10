//2D array

#include <iostream>
#include <utility>
using namespace std;



int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    int matrix[4][3] = {{1, 2, 3} , {4, 5, 6} , {7, 8, 9} , {10, 11, 12}};
    int rows = 4;
    int cols = 3;
    int target = 7;
    pair<int, int> p = {0 , 0};

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] == target)
            {
                p.first = i;
                p.second = j;

                cout<<p.first<<" "<<p.second<<endl;
                return p.first , p.second;
            }
            
        }
    }
    return -1;
}