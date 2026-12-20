#include<iostream>
using namespace std;

namespace Marvellous
{
    int i = 11;

    void Display()
    {
        cout<<"Insie Display\n";
    }
}

int main()
{
    
    Marvellous::i;

    Marvellous::Display();

    return 0;
}