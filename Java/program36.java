import java.util.Scanner ;

class arithematic 
{

public static  int addition(int iNo1 , int iNo2)
  {

      int iAns = 0 ;
      iAns = iNo1+ iNo2;
      return iAns;
      
  }

}


class program36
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

   iResult= addition(iValue1, iValue2);        //error                   
   
  System.out.println("Addition is : "+iResult);

  }

}