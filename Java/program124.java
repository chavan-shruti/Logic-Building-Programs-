import java.util.Scanner ;

class Digit
{
  public void DisplayDigits( int iNo )
  {
     
     int iDigit = 0 ;


     while(iNo != 0)
     {
       iDigit = iNo % 10 ;
       iNo = iNo / 10 ;
       System.out.println(iDigit);


     }
  }

}



class program124
{
  public static void main(String a [])
  {
     Scanner scanner = new Scanner(System.in);
     Digit digit = new Digit();

     System.out.println("Enter NUmber :");
     int iValue = scanner.nextInt();

     digit.DisplayDigits(iValue);

    
}
}