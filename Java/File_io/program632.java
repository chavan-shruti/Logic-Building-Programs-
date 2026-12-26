import java.io.* ;


class program632
{
  public static void main(String a [])
  {
    File fobj = new File("PPA.txt");   // hya line ni file bant nahi , fkt File class cha object banla 
    
    //Checked Exception - IOException 
    fobj.createNewFile();     // file created by name PPA 

  }

}

/*
. : current directory 
/ : parent directory 

*/