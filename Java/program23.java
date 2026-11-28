import java.util.Scanner ;

class program23
{
  public static void main(String a[])
  {
    

    Scanner scanner = null;    // class che reference of scanner 
    String sName = null;       //class che  reference of string 

    scanner = new Scanner(System.in );
     
     System.out.println("Enter Your Name :");
     sName = scanner.nextLine();

     System.out.println("Welcome "+sName );

  
  }

}

// references refer to objects (java )
// pointer points to object (c,c++ )