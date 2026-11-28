import java.util.Scanner ;

class Digit
{
  public void DisplayDigits()
  {
     int iNo = 17592;

     while(iNo != 0)
     {
       System.out.println("diigit is : " + iNo%10) ;
       iNo = iNo/10 ;
       System.out.println("Number is :"+ iNo);


     }
  }

}



class program121
{
  public static void main(String a [])
  {
     Digit digit = new Digit();
     digit.DisplayDigits();

    
}
}


//