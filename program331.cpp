#include <iostream>
using namespace std;

int main()
{
    int iCnt = 0;
    int Arr[] = {10,20,30,40,50};

    cout<<"Elements of array are : \n";
    for(iCnt = 0 ; iCnt < 5 ; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}