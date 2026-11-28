#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;     // we created a pointer , whose name is 'ptr' , initialized with NULL
    int iSize = 0;

    cout<<"ENter no. of elements : \n";
    cin>>iSize;

    // Step 1 : allocate the memory 
    ptr = new int[iSize];

    // step 2 : use the memory 


    // step 3 : free the memory
    delete ptr;

    return EXIT_SUCCESS;
}