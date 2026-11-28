/*
  input gyala 2 ways - 1. Scanner 2.Buffered Reader 

*/

import java.util.Scanner ;

class program341
{
  public static void main(String A[])
  {
    int Arr[5] ={0} ;    //ERROR (not Allowed due JAVA rule )
    int iCnt = 0 ;

    Scanner scanner = new Scanner(System.in)  ;  //Scanner ch object

    System.out.println("Enter the Elements : ") ; 
    for(iCnt=0 ; iCnt < Arr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
        System.out.println(Arr[iCnt]); 
    }



    int iCnt = 0 ;
    for(iCnt=0 ; iCnt < Arr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
        System.out.println(Arr[iCnt]); 
    }

  }
}