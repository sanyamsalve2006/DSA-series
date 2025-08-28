//Pass by reference
//When we make any function and give them a parameters it get the copy of the varaible so by pass by reference we give the direct memory address so that we can make change to the varaiable or array directly through the function


#include <iostream>
#include <vector>
using namespace std;

void changeA(int &a){
    a = 50;

}

int main(){
    int a = 20;
    changeA(a);
    cout<<a<<endl;

    int arr[] = {1, 2, 3, 4, 5};

    cout<<arr<<endl;

    return 0;
}