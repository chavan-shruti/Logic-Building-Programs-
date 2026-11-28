import java.util.Scanner ;

class hdemo5
{
  public static void main(String a[])
  {
     Scanner scanner = new Scanner(System.in);
     int iValue= 0 ;

     System.out.println("Enter your Frequency nummber :"); 
    iValue= scanner.nextInt(); 

     Iteration iteration= new Iteration();
     iteration.display(iValue);
  


  }


}

class Iteration
{
  public void display( int iNo )
  {
      int iCnt = 0 ;
      
      iCnt= iNo;
      while(iCnt>=1)
      {
        System.out.println(iCnt + ". Ram Krishna Hari ");
        iCnt--;

      }



  }



}
