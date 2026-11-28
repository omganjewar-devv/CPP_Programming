#include <iostream>
using namespace std;

int main()
{
    int iCnt = 0;
    int Arr[5] = {0};

    // taking input 
    cout<<"Enter the elements : \n";
    for(iCnt = 0 ; iCnt < 5 ; iCnt++)
    {
        cin>>Arr[iCnt];          // no need to use '&' in c++ while taking input in array.
    }

    // showing output 
    cout<<"Elements of array are : \n";
    for(iCnt = 0 ; iCnt < 5 ; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}