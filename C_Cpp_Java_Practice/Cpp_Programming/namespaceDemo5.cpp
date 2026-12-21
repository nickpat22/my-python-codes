#include<iostream>
using namespace std;


namespace Marvellous
{
    int i = 11;

    void Display()
    {
        cout<<"Insie Display of Marvellous\n";
    }
}

namespace PPA
{
    int i = 21;

    void Display()
    {
        cout<<"Insie Display of PPA\n";
    }
}


int main()
{
    Marvellous::Display();
    PPA::Display();

    return 0;
}