// DYANMIC LOOP code   // asks frequency of iteration to USER 

import java.util.Scanner ;

class program57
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

      for (iCnt = 1; iCnt<= iNo ; iCnt++)                    // 0 , -1 ---> doesnt enter into loop ...becz intialization is from 1 
      {
        System.out.println(" jay ganesh...") ; 

      }

   }

}

// static loop : he user la vichart nahi kiti vela iterate karaaych 
// dyanamic loop : user la vicharnar kiti vela iterate hoichy 