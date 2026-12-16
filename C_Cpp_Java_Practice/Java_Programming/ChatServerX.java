import java.io.*;
import java.net.*;

class ChatServerX 
{ 
    public static  void main(String A[])
    {
    try
    {
        ServerSocket ssobj = new ServerSocket(5100);
        System.out.println("Server is Running at port 5100");
        Socket sobj = ssobj.accept();
        System.out.println("Cliant request Gets Accepted Successfully");

        PrintStream pobj = new PrintStream(sobj.getOutputStream());
        BufferedReader bobj1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));
        BufferedReader bobj2 = new BufferedReader(new InputStreamReader(System.in));

        System.out.println("Marvellous Server is Running");
        String str1 = null, str2 = null;

        while((str1 = bobj1.readLine()) != null)
        {
            System.out.println("Cliant Says : "+str1);
            System.out.println("Enter Message For Cliant : ");
            str2 = bobj2.readLine();
            pobj.println(str2);
        }
        pobj.close();
        bobj1.close();
        bobj2.close();
        sobj.close();
        ssobj.close();
    }//End of try
    catch(Exception eobj)
    {
        System.out.println(eobj);
    }//End of Catch
    }// End of main 
}// End of Class