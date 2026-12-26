// to read the file 

import java.io.* ;



class program642
{
  public static void main(String a []) throws Exception   
  { 
    FileReader fobj = new FileReader("Python.txt");
    System.out.println((char)fobj.read());            //output : 74 = j in jay ganesh 
    System.out.println((char)fobj.read());           // 97  : a 
    System.out.println((char)fobj.read());           //121  : y 
    System.out.println(fobj.read());          // output = -1  (becoz we have only jay in python txt ) 

    fobj.close();
  }

}

/*
  end of file gives -1 
  tf we can use while loop till -1 
*/