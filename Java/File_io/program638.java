import java.io.* ;
import java.util.* ;


class program638
{
  public static void main(String a []) throws Exception   
  {
    Scanner scanner = null ;
    String FileName = null ;
    File fobj = null ;

    scanner = new Scanner(System.in) ;
    System.out.println("Enter the file name : ");
    FileName = scanner.nextLine();


    fobj = new File(FileName);
    if(fobj.exists())
    {
      System.out.println("File Already exists ");
    }
    else
    {
      fobj.createNewFile();
      System.out.println("File gets created successsfully !");
    }

    scanner.close();

  }

}
