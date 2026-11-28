/// FILTER N UPDATER 

import java.util.Scanner ;

class program58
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

        if (iNo <= 0 )                     // FILTER 
       {
          System.out.println("invalid input");
          return ;                                // return lihl ki direct baher 
       }

      for (iCnt = 1; iCnt<= iNo ; iCnt++);
        System.out.println(" jay ganesh...") ; 

      }

   
}


// filter n Updater 
// filter : ghet nhi baher pathvte 
// updater : ghet ani nit karun pathvto 