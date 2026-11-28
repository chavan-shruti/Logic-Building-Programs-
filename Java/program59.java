import java.util.Scanner ;

class program59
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

        if (iNo < 0 )                     // input UPDATER 
       {
        iNo =-iNo ;                               
       }
// iteration
       for (iCnt = 1; iCnt<= iNo ; iCnt++)
       { 
        //sequence 
        System.out.println(" jay ganesh...") ; 
      
      }

   
    }
}

