#include<iostream>
using namespace std;

class Arithimatic 
{
    public:
        int No1;
        int No2;

        Arithimatic(int A ,int B)
        {
            No1 = A;
            No2 = B;
        }

        int Addition()
        {
            int Ans;
            Ans = No1 + No2;

            return Ans;
        }
};

int main()
{
    Arithimatic aobj(10,11);

    cout<<aobj.Addition()<<"\n";
    
    return EXIT_SUCCESS;
}
