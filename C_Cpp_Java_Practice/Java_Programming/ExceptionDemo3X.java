import java.util.*;

class Demo 
{
    public static int division(int No1,int No2) throws ArithmeticException
    {
        return No1/No2;
    }
}

class ExceptionDemo3X
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int No1 = 0, No2 = 0, Ans = 0;
        
        System.out.println("Enter First number :");
        No1 = sobj.nextInt();

        System.out.println("Enter Second number :");
        No2 = sobj.nextInt();

        Ans = Demo.division(No1, No2);      //Exception Prone Code

        System.out.println("Division is :"+Ans);

    }    
}
