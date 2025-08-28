//in this lecture  we will learn about the pointers and we are gonna dive into the ocean of knowledge;
// Ponter :- special variables that store address of other variable
#include <iostream>
#include <vector>

using namespace std;

int main(){ 
    int a = 12;
    int* pointer = &a; //assing and address to the pointer
    cout<<pointer<<endl;
    cout<<&a; //print the memory addresses

    return 0;
}