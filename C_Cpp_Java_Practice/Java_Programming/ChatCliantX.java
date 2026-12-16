import java.io.*;
import java.net.*;

class ChatCliantX
{
    public static  void main(String A[]) 
    {
        try
        {


            Socket sobj = new Socket("localhost",5100);
            System.out.println("Cliant Gets Connected with server Sucessfully");

            PrintStream pobj = new PrintStream(sobj.getOutputStream());
            BufferedReader bobj1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));
            BufferedReader bobj2 = new BufferedReader(new InputStreamReader(System.in));

            System.out.println("Marvellous Cliant is Running");
            String str1 = null, str2 = null;
            System.out.println("Enter message for server : ");
            while (!(str1 = bobj2.readLine()).equals("end")) 
            {
                pobj.println(str1);
                str2 = bobj1.readLine();
                System.out.println("Server Says : "+str2);
                System.out.println("Enter Message for Server : ");
            }
            pobj.close();
            bobj1.close();
            bobj2.close();
            sobj.close();
            
        }//End of try
        catch(Exception eobj)
        {
            System.err.println(eobj);
        }// End of Catch
    }//End of main
}//End of Class