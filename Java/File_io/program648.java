//file asal tr ch run honr , no creating new file 


import java.io.* ;
import java.util.* ;


class program648
{
  public static void main(String a []) throws Exception   
  {
    Scanner scanner = null ;
    String FileName = null ;
    File fobj = null ;
    FileOutputStream foobj = null ;   // write 
    String str = "hiiii" ;
    byte Arr[] = str.getBytes();


    scanner = new Scanner(System.in) ;
    System.out.println("Enter the file name : ");
    FileName = scanner.nextLine();


    fobj = new File(FileName);

    if(fobj.exists()) // file ahe 
    {
      foobj = new FileOutputStream(fobj) ;
      
      foobj.write(Arr);     //error resolved       // but data gets overwrite

      foobj.close();
    }
    else
    {
     
      System.out.println("File gets created successsfully !");
    }

    scanner.close();

  }

}

/*
string la bytes chya array madhe convert kela 
*/