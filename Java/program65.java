import java.util.Scanner;

class program65
{

public static void main(String a[])
{
   Scanner scanner = new Scanner(System.in);
   int iValue = 0 ;

    Iteration iteration = new Iteration();

 System.out.println("Enter the Frequency :");
   iValue = scanner.nextInt();

   iteration.Display(iValue);                 

}
}


class Iteration 
{
  
public void Display(int iNo)
   {
    // iteration ; 

      int iCnt = 0 ; 

       
       for (iCnt = iNo ; iCnt >=1 ; iCnt--)
       {
        //sequence 
        System.out.println("_______________");            // static line 
        System.out.println(iCnt + ".  jay ganesh..") ;   //dyanamic line 
        System.out.println("_______________");           // static line 

      }

   
    }
}