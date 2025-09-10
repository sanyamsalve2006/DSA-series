#include <iostream> 
#include <climits>
using namespace std;


int main(){
    int matrix[2][3] = {{1, 17, 3} , {4, 5, 6}};
    int max_col_sum = INT_MIN;
    for (int i = 0; i < 3; i++)
    {
        int col_sum = 0;
        for (int j = 0; j < 2; j++)
        {
            col_sum += matrix[j][i];
        }
        max_col_sum = max(col_sum , max_col_sum);
        
    }

    cout<<max_col_sum;
    
    
    
    return 0;
}