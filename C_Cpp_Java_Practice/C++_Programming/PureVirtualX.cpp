#include<iostream>

using namespace std;



#pragma pack(1)
class Base
{
    public:
    int i,j;

    int Addition(int no1, int no2)
    {

        return no1+no2;
    }

    virtual int Substraction(int no1, int no2) = 0;

};

#pragma pack(1)
class Derived : public Base
{
    public :
        int x;

        int Substraction(int no1, int no2)
        {
            return no1-no2;
        }

        int Multiplication(int no1, int no2)
        {
            return no1*no2;
        }




};

int main()
{
    Derived dobj;
    int Ret = 0;

    cout<<"Size of Base Class is :"<<sizeof(Base)<<"/n";
    cout<<"Size of Derived Class is :"<<sizeof(Derived)<<"/n";

    Ret = dobj.Addition(11,10);

    cout<<"Addition is"<<Ret<<"/n";

    Ret = dobj.Substraction(11,10);

    cout<<"Substraction is"<<Ret<<"/n";

    Ret = dobj.Multiplication(11,10);

    cout<<"Multiplication is"<<Ret<<"/n";
    



    return 0;
}