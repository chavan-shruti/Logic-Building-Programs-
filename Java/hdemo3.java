 
 import java.util.Scanner;
 
 class hdemo3
 {
   public static void main()
   {
      Scanner scanner = new Scanner(System.in);
      int iValue = 0 ;

      Iteration iteration = new Iteration();

       System.out.println(" give your frequency :") ;
       iValue= scanner.nextInt();

       iteration.display(iValue ); 
   


   } 


 }


 class Iteration 
 {
   public static void display(int iNo )
   {
      int iCnt = 0 ;

      for (iCnt=1 ; iCnt<=iNo ; iCnt++)
      {
         System.out.println("________");
         System.out.println(iCnt  + " . jay ganesh..");               // dyanamic line 
         System.out.println("_______") ;


      }

   }

 }