#include<iostream>
using namespace std;

class PPA
{
    public:
        int No1;
        int No2;

        // Deafult Constructor (Eg. Radymade t-shirt)
        PPA()
        {
            cout<<"Inside Default Constructor\n";
        }
        
        // Parameterised Constructor(Eg. Nap dhilela t-shirt)
        PPA(int a, int b)
        {
            cout<<"Inside Parameterised Constructor\n";
        }

        ~PPA()
        {
            cout<<"Inside Distructor\n";
        }

};


int main()
{
    PPA pobj1;
    PPA pobj2(11,21);


    return 0;
}