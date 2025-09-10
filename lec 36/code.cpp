//in this code we are gonna discuss the leetcode problem - 54 - spiral matrix

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> mat = {{1, 2, 3} , {4, 5, 6}, {7, 8, 9}};
    int m = mat.size() , n = mat[0].size();
    int Rst = 0 , Rend = n - 1;
    int Cst = 0 , Cend = m - 1;
    vector<int> ans;

    while (Rst <= Rend && Cst <= Cend)
    {
        for (int i=Cst; i <= Cend; i++)
        {
            ans.push_back(mat[Rst][i]);
        }
        
        for (int i = Rst + 1; i <= Rend; i++)
        {
            ans.push_back(mat[i][Cend]);
        }

        for (int i = Cend - 1; i >= Cst; i--)
        {
            if(Rst == Rend) {
                break;
            }
            ans.push_back(mat[Rend][i]);
        }

        for (int i = Rend - 1; i > Rst; i--)
        {
            if(Cst == Cend) {
                break;
            }
            ans.push_back(mat[i][Cst]);
        }

        Rst++;
        Rend--;
        Cst++;
        Cend--;
    }
    
    for (int i = 0; i < ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
    
    return 0;
}