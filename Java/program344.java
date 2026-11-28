/*
   in java refernce is treated as pointer and pointer as referecne 
   tf scannner , ptr are pointers 
*/


import java.util.Scanner ; 

class program344
{


    
  public static void main(String A[])
  {
    
    int iCnt = 0 , iSize= 0 ;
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