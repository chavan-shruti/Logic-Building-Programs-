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
        System.out.println(iCnt + ".  jay ganesh..") ;                       //dyanamic line 
        //printf(%d "jay ganesh ", iCnt )
        System.out.println("_______________");           // static line 

      }

   
    }
}

/// strings join karych asl tr - concatination + is usde 