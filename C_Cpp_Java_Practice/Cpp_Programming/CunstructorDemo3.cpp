#include<iostream>
using namespace std;

class PPA
{
    public:
        int No1;
        int No2;

        // Deafult Constructor (Eg. Radymade shirt)
        PPA()
        {
            cout<<"Inside Default Constructor\n";
        }
        
        // Parameterised Constructor(Eg. Nap dhilela shirt)
        PPA(int a, int b)
        {
            cout<<"Inside Parameterised Constructor\n";
        }
        
        // Copy Constructor(Photo of shirt)
        PPA(PPA &obj)
        {
            cout<<"Inside Copy Constructor\n";
        }

        ~PPA()
        {
            cout<<"Inside Distructor\n";
        }

};


int main()
{
    PPA pobj1;          //Deafult
    PPA pobj2(11,21);   //Parameterised
    PPA pobj3(pobj1);   //Copy


    return 0;
}