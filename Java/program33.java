
// Approach 1  for addition :-
// logic is not reusable 


import java.util.Scanner ;

class program33
{
  public static void main(String a[])
  {
    

    Scanner scanner = null;    
    int iValue1 = 0 , iValue2=0 , iResult=0 ;

   scanner = new Scanner(System.in);

   System.out.println("enter first number :");
   iValue1 = scanner.nextInt();

   System.out.println("enter second nymber :");
   iValue2= scanner.nextInt();

   iResult= iValue1 + iValue2 ;                          // business logic 
   
  System.out.println("Addition is : "+iResult);

  }

}

// system.in= stdin
//system.out= stdout