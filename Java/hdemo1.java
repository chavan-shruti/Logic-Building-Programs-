import java.util.Scanner;

class Iteration
{

    public void display (  int iNo )
{
    int iCnt = 0 ;

    for ( iCnt=1 ; iCnt <= iNo ; iCnt++ )
    {
       System.out.println(" jay ganesh ...");
    }
}

}



class hdemo1
{
  public static void main(String a [])
  {

    
     Scanner scanner = new Scanner( System.in);                   //object of scanner classs
     int iValue = 0 ;                                           // pishavi to take the input 

    System.out.println("Enter the Frequrency :");
    iValue= scanner.nextInt();

    Iteration iteration = new Iteration() ; 
    iteration.display(iValue);
  }

}