import java.util.Scanner ;

class Digit
{
  public int CountDigits( int iNo )
  {
     int iSum= 0 ;
    int iCount =0 ;
  
     if(iNo<= 0)               //updater 
     {
        iNo =-iNo ; 
     }
    
     while(iNo != 0)
     {
   
       iNo = iNo / 10 ;
       iCount++; 
    }

     return iCount;

    }
  }






class program127
{
  public static void main(String a [])
  {
           int iRet = 0 ;
            
     Scanner scanner = new Scanner(System.in);
     Digit digit = new Digit();

     System.out.println("Enter NUmber :");
     int iValue = scanner.nextInt();

     iRet = digit.CountDigits(iValue);

     System.out.println("Number of Digits :"+iRet ); 

    
}
}    
