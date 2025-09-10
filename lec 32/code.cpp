// in this code we gonna solve the leetcode problem :- 443 :- String Compression problem;

#include <iostream>
#include <vector>
using namespace std;

int main(){
    
    vector<char> chars = {'a' , 'a' , 'a' , 'b' , 'b' , 'b' , 'c' , 'c'};
    int n = chars.size();
    int idx = 0;
    for (int i = 0; i < n; i++)
    {
        int ch = chars[i];
        int count = 0;

        while (i < n && ch == chars[i])
        {
            count++;
            i++;
        }

        if(count == 1){
            chars[idx] = ch;
            idx++;
        }else{
            chars[idx] = ch;
            idx++;
            string str = to_string(count);
            for(char dig : str){
                chars[idx] = dig;
                idx++;
            }
        }
        i--;
        
    }

    chars.resize(idx);
    for (int i = 0; i < idx; i++)
    {
        cout<<chars[i]<<" ";
    }
    cout<<endl;
    cout<<idx;
    
    

}