import java.util.Scanner ;

class number 
{
  private int Arr[] ;          //pointer 
   
  public number (int iSize)
  {
     Arr = new int[iSize] ;
  }

  public void Accept ()
  {
    int iCnt = 0 ;
    Scanner scanner = null ;
    scanner = new Scanner (System.in) ;

    System.out.println("Enter the Elements : ");

    for( iCnt= 0 ; iCnt< Arr.length ; iCnt++)
    {
       Arr[iCnt] = scanner.nextInt() ;
    }
  }

  public void Display()
  {  
    int iCnt = 0 ;
  
System.out.println("Elements of the Array are : ") ;

   for( iCnt= 0 ; iCnt< Arr.length ; iCnt++)
    { 
        System.out.println(Arr[iCnt]) ;
    }
  }

  public int  Summation()
  {  
    int iCnt = 0 ;
    int iSum = 0 ;

    for ( iCnt=0 ; iCnt< Arr.length ; iCnt++)
    {
           iSum = iSum + Arr[iCnt] ;
    }

   return iSum ; 
  }


 public float Average ()
 {
   int iCnt = 0 ;
   int iSum = 0 ;

   for (iCnt= 0 ; iCnt < Arr.length ; iCnt++)
   {
    iSum = iSum + Arr[iCnt] ;
   }
  
   return ((float)iSum / (float)Arr.length);

 }

}

class program357
{
  public static void main(String a[])
  {

    int iRet = 0 ;
    float fRet =0.0f ;

      number nobj1 = new number(5) ;
      
      nobj1.Accept() ;
      nobj1.Display () ;

      nobj1.Summation();
      System.out.println("Addition is : "+iRet);

      nobj1.Average() ; 
      System.out.println("Average is : "+fRet) ;


      nobj1= null ;
      System .gc () ;


  }


}