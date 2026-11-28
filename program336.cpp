#include <iostream>
using namespace std;

int Summation(int Arr[],int iLength)
{
    int iCnt = 0 ,iSum = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[] , int iLength)
{
    int iCnt = 0 , iSum = 0 ;
    int iRet = 0;
    float fRet = 0.0f;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum/(float)iLength);
}
 
int main()
{
    int *ptr = NULL;     // we created a pointer , whose name is 'ptr' , initialized with NULL
    int iSize = 0 , iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;


    cout<<"ENter no. of elements : \n";
    cin>>iSize;

    // Step 1 : allocate the memory 
    ptr = new int[iSize];

    // step 2 : use the memory 
    cout<<"Enter the elements : \n";
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        cin>>ptr[iCnt];          
    }

    cout<<"Elements of array are : \n";
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr , iSize);
    cout<<"Summation is : "<<iRet<<endl;

    fRet = Average(ptr ,iSize);
    cout<<"Average is : "<<fRet<<endl;

    // step 3 : free the memory
    delete [] ptr; 

    return EXIT_SUCCESS;
}