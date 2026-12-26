import java.io.* ;


class program631
{
  public static void main(String a [])
  {
    File fobj = new File("LB.txt");
    
    System.out.println(fobj.exists());   // file ahe ka nahi ? 

    if(fobj.exists()==true)
    {
        System.out.println("File is present in current directory ");
    }

    else
    {
        System.out.println("File is not present ");
    }

  }

}

/*
. : current directory 
/ : parent directory 

*/