import java.util.Scanner ;

class Digit
{
  public void DisplayDigits()
  {
     int iNo = 17592;

    System.out.println("Number is :" + iNo);       //71592

    
    System.out.println(iNo % 10 );                    //0
    iNo = iNo/10 ;                                   //urlela no 1759
    System.out.println("Number is :" + iNo);       //1759

     System.out.println(iNo % 10 );                  //9
    iNo = iNo/10 ;                                  //urlela no 175
    System.out.println("Number is :" + iNo);       //175


     System.out.println(iNo % 10 );                  //5
    iNo = iNo/10 ;                                  //urlela no 17
    System.out.println("Number is :"+ iNo);       //17

     System.out.println(iNo % 10 );                  //7
    iNo = iNo/10 ;                                  //urlela no 1
    System.out.println("Number is :"+ iNo);       //1

     System.out.println(iNo % 10 );                  //1
    iNo = iNo/10 ;                                  //urlela no 0
    System.out.println("Number is :"+ iNo);       //0

  }

}



class program120
{
  public static void main(String a [])
  {
     Digit digit = new Digit();
     digit.DisplayDigits();

    
}
}