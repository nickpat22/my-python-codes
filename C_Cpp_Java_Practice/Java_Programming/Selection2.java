import java.util.*;

class Selection2
{

    public static void main(String A[])
    {

        Scanner sobj = new Scanner(System.in);
        int Age = 0;
        System.out.println("Enter the number :");
        Age = sobj.nextInt();

        if(Age >= 18)     // '==' --> compair , '=' --> data transfer/data gets copy 
        {
            System.out.println("You are Allowed to watch the Movie");
        }
        else
        {
            System.out.println("You are Not allowed to watch the Movie ");
        }

    }
}