import java.util.Scanner ;

class program117
{
  public static void main(String a [])
  {
    int iNo = 7592;

    System.out.println("Number is :" + iNo);       //7592

    
    System.out.println(iNo % 10 );                    //2
    iNo = iNo/10 ;                                   //urlela no 759
    System.out.println("Number is :" + iNo);       //759

     System.out.println(iNo % 10 );                  //9
    iNo = iNo/10 ;                                  //urlela no 75
    System.out.println("Number is :" + iNo);       //75


     System.out.println(iNo % 10 );                  //5
    iNo = iNo/10 ;                                  //urlela no 7
    System.out.println("Number is :"+ iNo);       //7


     System.out.println(iNo % 10 );                  // 7
    iNo = iNo/10 ;                                  //urlela no 0
    System.out.println("Number is :" + iNo);       //0 

  }
}