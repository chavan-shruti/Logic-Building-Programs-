import java.util.Scanner ;

class program119
{
  public static void main(String a [])
  {
    int iNo = 175902;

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