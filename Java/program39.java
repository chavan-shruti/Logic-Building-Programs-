// APPROACH 3 :- 

import java.util.Scanner ;


class program38
{
  public static void main(String a[])
  {
    

    Scanner scanner = null;  
    Arithematic arithematic = null ;                     // its not a object its just a reference 
    
    int iValue1 = 0 , iValue2=0 , iResult=0 ;

   scanner = new Scanner(System.in);

   System.out.println("enter first number :");
   iValue1 = scanner.nextInt();

   System.out.println("enter second nymber :");
   iValue2= scanner.nextInt();



   arithematic = new Arithematic();                      // jevha lagel tevha banav -- java 
   iResult= arithematic.addition(iValue1, iValue2);                   
   
  System.out.println("Addition is : "+iResult);

  }

}

class Arithematic 
{

public int addition(int iNo1 , int iNo2)
  {
      int iAns = 0 ;
      iAns = iNo1+ iNo2;
      return iAns;   
  }

}