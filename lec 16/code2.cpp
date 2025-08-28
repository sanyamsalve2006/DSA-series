//POINTER TO POINTER :- pointer which store the address of other pointer
// * --> dereference operator
#include <iostream>
using namespace std;

int main(){
    int a = 19;
    int* ptr = &a;
    int** ptr2 = &ptr;

    int* NullPtr = NULL;//
    //why to use null?  when we declare the variable without any value and we cout it's address it'll give garbage value
    //SO if we make a null ptr it will not occupy any memory address or any garbage value
    
    cout<<&ptr<<endl;
    cout<<ptr2<<endl;
    cout<<*ptr2<<endl;
    cout<<ptr<<endl;
    return 0;
}