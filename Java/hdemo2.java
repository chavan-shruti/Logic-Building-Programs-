
import java.util.Scanner;

class hdemo2
{
   public static void main(String a [])
   {
      Scanner scanner = new Scanner(System.in);
      int iValue =0 ;

      Iteration iteration =new Iteration();

      System.out.println("Enter your Frequency :");
      iValue = scanner.nextInt();

      iteration.display(iValue);




   }

}


class Iteration
{
  public void display(int iNo)
  {
    int iCnt = 0 ;


if( iNo <= 0 )                            // filter 
{
    iNo = -iNo ;                            // updater 
}

    for (iCnt= 1; iCnt<=iNo; iCnt++)
    {
    System.out.println(" jay ganesh ..");

    }


  }

}