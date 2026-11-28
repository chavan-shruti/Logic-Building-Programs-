import java.util.Scanner ;

class program60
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
        System.out.println("_______________");
        System.out.println(" jay ganesh...") ; 
        System.out.println("_______________");

      }

   
    }
}

