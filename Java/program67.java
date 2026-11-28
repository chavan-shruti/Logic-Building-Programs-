import java.util.Scanner;

class program65
{

public static void main(String a[])
{
   Scanner scanner = new Scanner(System.in);
   int iValue = 0 ;

    Iteration iteration = new Iteration();

 System.out.println("Enter the Frequency :");
   iValue = scanner.nextInt();

   iteration.Display(iValue);                 

}
}


class Iteration 
{
  
public void Display(int iNo)
   {
    // iteration ; 

       int iCnt = 0 ;  

       iCnt = 1;       //1
       do   //2                                                 tail checking 
       {       
        //4 
        System.out.println("_______________");            // static line 
        System.out.println(iCnt + ".  jay ganesh..") ;   //dyanamic line 
        System.out.println("_______________");           // static line 

       iCnt++ ; //3
      } while (iCnt<=iNo) ; 

   
    }
}

// atleast ekda tari run htoch jari input wrong asla 