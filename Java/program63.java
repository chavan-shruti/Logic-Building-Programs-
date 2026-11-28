import java.util.Scanner;

class program61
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

       //iteration 
       for (iCnt = 1; iCnt<= iNo ; iCnt++)
       {
        //sequence 
        System.out.println("_______________");            // static line 
        System.out.println(iCnt + ".  jay ganesh..") ;    //dyanamic line 
        System.out.println("_______________");           // static line 

      }

   
    }
}


// loop travel by 2 methods - 1. forward loop(++) or 2. backward loop (--)
// no chnage in body incase both forward or backward loop 