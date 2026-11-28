

import java.util.Scanner ;

class program23
{
  public static void main(String a[])
  {
    

    Scanner scanner = null;    // class che reference of scanner 
    String sName = null;       //class che  reference of string 

    scanner = new Scanner(System.in );
     
     System.out.println("Enter Your Name :");
     sName = scanner.next();    // accepts only one word 

     System.out.println("Welcome "+sName );

  
  }

}

// nextLine --> next : space ala ki cut hota  (only shruti )
// in case nextLine- Shruti shriram chavan 
// next() - only accepts only one word
//nextline ()- accepts full line 