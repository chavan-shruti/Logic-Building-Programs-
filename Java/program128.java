//Q.accept number from user and perfrorm addition of its digits 
//input: 10098 ,234
//out : 5 ,3 


import java.util.Scanner ;

class Digit
{
  public int SumDigits( int iNo )
  {
     int iSum= 0 ;
    int iDigit = 0 ;
     
     if(iNo<= 0)               //updater 
     {
        iNo =-iNo ; 
     }

     while(iNo != 0)
     {
       iDigit = iNo % 10 ;

       iSum = iSum + iDigit ; 

       iNo = iNo / 10 ;
        
       }
       return iSum;
    }
  }

class program128
{
  public static void main(String a [])

  {
           int iRet = 0 ;
            
     Scanner scanner = new Scanner(System.in);
     Digit digit = new Digit();

     System.out.println("Enter NUmber :");
     int iValue = scanner.nextInt();

     iRet = digit.SumDigits(iValue);

     System.out.println("Number of Digits :"+iRet ); 

    
    }
}    
 