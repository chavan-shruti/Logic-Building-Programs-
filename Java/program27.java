import java.util.Scanner ;

class program27
{
  public static void main(String a[])
  {
    
// 4 variables
    Scanner scanner = null;    // class che reference of scanner 
    String sName = null;       //class che  reference of string 
    int iAge  = 0;
    float fMarks = 0.0 ;              // error (losy conversion )

    scanner = new Scanner(System.in );
     
     System.out.println("Enter Your Name :");
     sName = scanner.next();    // accepts only one word

     System.out.print("Enter Yourr age : ");
     iAge = scanner.nextInt();

     System.out.println("Enter your MArks :");
     fMarks = scanner.nextfloat();

     System.out.println("Welcome "+sName );
     System.out.println("your age is :"+iAge);
     System.out.println("your marks : "+fMarks);
  
  }

}