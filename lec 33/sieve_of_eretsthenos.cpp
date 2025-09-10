// in this file we are gonna use sieve of eretesthenos to find all the prime which are less than n and it's also the solution of leetcode 204.


#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n = 50;
    vector<bool> isPrime(n + 1, true);
    int count = 0;

    for (int i = 2; i< n; i++)
    {
        if(isPrime[i]){
            count++;
            for (int j = i * 2; j < n; j = j + i)
            {
                isPrime[j] = false;
            }
            
        }
    }

    cout<<count<<endl;
    
}