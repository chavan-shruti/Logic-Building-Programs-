//Dyanimc array though it seems static , becoz everything is java is dynamic 

import java.util.Scanner ; 

class program342
{
  public static void main(String A[])
  {
    int Arr[] = new int[5] ;    
    int iCnt = 0 ;

    Scanner scanner = new Scanner(System.in)  ;  //Scanner ch object

    System.out.println("Enter the Elements : ");
    for(iCnt=0 ; iCnt < Arr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
       Arr[iCnt]=scanner.nextInt();
    }


System.out.println("Elements of the Array are : ");
   
    for(iCnt=0 ; iCnt < Arr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
        System.out.println(Arr[iCnt]); 
    }

  }
}