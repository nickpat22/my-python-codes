class Base
{
    public int i,j;

    public Base()
    {
        System.out.println("Inside Base Constructor");
    }

    public void fun()
    {
        System.out.println("Inside Base fun");
    }

    public void gun()
    {
        System.out.println("Inside gun fun");
    }
}

class Derived extends Base
{
    public int x,y;
    public Derived()
    {
        System.out.println("Inside Derived Constructor");
    }

    public void sun()
    {
        System.out.println("Inside Derived sun");
    }
}
class Singlelevel 
{
    public static void main(String A[])
    {
        Derived dobj = new Derived();

        dobj.fun();
        dobj.gun();
        dobj.sun();
    }
}
