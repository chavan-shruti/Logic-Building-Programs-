// to read the file 

import java.io.* ;



class program644
{
  public static void main(String a []) throws Exception   
  { 
    FileReader fobj = new FileReader("Python.txt");
    char Arr[] = new char[20] ;

    fobj.read(Arr,0,10);  // arr[0] to arr[10 ] data read kar 
    
    System.out.println(Arr);

    fobj.close();
  }
 
    
}

/*
   iRet = asci value integer ahe mhnun
   read is overloaded 
*/