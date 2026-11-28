//Q.accept number from user and count number of digit 
//input: 10098 ,234
//out : 5 ,3 


import java.util.Scanner ;

class Digit
{
  public int CountDigits( int iNo )
  {
     int iSum= 0 ;
    int iCount =0 ;
  
    int iDigit = 0 ;
     
     if(iNo<= 0)               //updater 
     {
        iNo =-iNo ; 
     }

     while(iNo != 0)
     {
       iDigit = iNo % 10 ;       // digit kadun dila jato
       iNo = iNo / 10 ;            // digit cha shevta kadun deto 
       iCount++; 

       }
       return iCount;
    }
  }






class program126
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
