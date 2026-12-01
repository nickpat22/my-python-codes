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

        ~PPA()
        {
            cout<<"Inside Distructor\n";
        }

};


int main()
{
    PPA pobj1;
    PPA pobj2;


    return 0;
}