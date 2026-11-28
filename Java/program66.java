import java.util.Scanner;

class program66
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

       int iCnt = 0 ;    // gpp to intialize 0  

       iCnt = 1;       //1
       while ( iCnt<=iNo )  //2                           head checking
       {       
        //4 
        System.out.println("_______________");            // static line 
        System.out.println(iCnt + ".  jay ganesh..") ;   //dyanamic line 
        System.out.println("_______________");           // static line 

       iCnt++ ; //3
      }

   
    }
}

