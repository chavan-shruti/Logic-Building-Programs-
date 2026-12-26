//file asal tr ch run honr , no creating new file 


import java.io.* ;
import java.util.* ;


class program645 
{
  public static void main(String a []) throws Exception   
  {
    Scanner scanner = null ;
    String FileName = null ;
    File fobj = null ;
    FileOutputStream foobj = null ;   // write 


    scanner = new Scanner(System.in) ;
    System.out.println("Enter the file name : ");
    FileName = scanner.nextLine();


    fobj = new File(FileName);

    if(fobj.exists()) // file ahe 
    {
      foobj = new FileOutputStream(fobj) ;
      
      foobj.write("Hello");     //error 

      foobj.close();
    }
    else
    {
     
      System.out.println("File gets created successsfully !");
    }

    scanner.close();

  }

}
