
import java.io.* ;


class program634
{
  public static void main(String a []) throws Exception 
  {
    File fobj = new File("PPA.txt");   // hya line ni file bant nahi , fkt File class cha object banla 
    
    //Checked Exception - IOException 
    fobj.createNewFile();     // file created by name PPA 

  }

}