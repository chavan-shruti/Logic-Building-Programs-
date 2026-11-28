/*
   in java name of array is considered as hashcode of array 
   hashcode in java = address in c /c++

   in java iLength = ptr.length
*/


import java.util.Scanner ; 

class program345
{
   public static int Summation(int Arr[])
   {
      int iCnt = 0 ;
      int iSum = 0 ; 

      for ( iCnt= 0 ; iCnt <Arr.length ; iCnt++)
      {
          iSum = iSum + Arr[iCnt];
      }

      return iSum ; 
   }


  public static void main(String A[])
  {
    
    int iCnt = 0 ; 
    int iSize= 0 ;
    int iRet = 0 ;
    int ptr[]= null ;     //int *ptr =NULL ; 

     Scanner scanner =  null ;    //scanner = pointer = referece 
     scanner = new Scanner(System.in)  ;  //Scanner ch object

     System.out.println("enter the number of Elements : ");
     iSize=scanner.nextInt();

     ptr = new int[iSize];          

 
    System.out.println("Enter the Elements : ");
    for(iCnt=0 ; iCnt < ptr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
       ptr[iCnt]=scanner.nextInt();
    }


  System.out.println("Elements of the Array are : "); 
    for(iCnt=0 ; iCnt < ptr.length ; iCnt++)         // iCnt < Arr.length gpp
    {
        System.out.println(ptr[iCnt]); 
    }

    iRet = Summation(ptr); // passed the hashcode of ptr 

    System.out.println("Summation is "+iRet); 

    //Step3 : delete the memory  //must include in Interview 
     scanner=null ;
     ptr = null ;

     System.gc();  

  }
}

/*
 Writing this iin code shows strong commaonf i java 
   scanner=null ;
     ptr = null ;

     System.gc()
*/