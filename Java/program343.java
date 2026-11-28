
import java.util.Scanner ; 

class program343
{
  public static void main(String A[])
  {
    
    int iCnt = 0 , iSize= 0 ;
    int ptr[]= null ;     //int *ptr =NULL ; 

     Scanner scanner = new Scanner(System.in)  ;  //Scanner ch object

     System.out.println("enter the number of Elements : ");
     iSize=scanner.nextInt();

     //step1: allocate the memory 
     ptr = new int[iSize];          // ptr=(*int) malloc (sizeof(int)*iSize)


     //Step2: use the memory 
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

  }
}