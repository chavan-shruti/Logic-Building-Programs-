// to read the file 

import java.io.* ;
import java.util.* ;


class program641
{
  public static void main(String a []) throws Exception   
  { 
    FileReader fobj = new FileReader("Python.txt");
    System.out.println(fobj.read());            //output : 74 = j in jay ganesh 
    System.out.println(fobj.read());           // 97  : a 
    System.out.println(fobj.read());           //121  : y 

  }

}

/*
java read , gives asci value of character ,tf typecast required 
 
*/