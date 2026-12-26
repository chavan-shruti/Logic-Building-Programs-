// to read the file 

import java.io.* ;



class program643
{
  public static void main(String a []) throws Exception   
  { 
    FileReader fobj = new FileReader("Python.txt");
    int iRet = 0 ;


    while( (iRet = fobj.read() )!= -1)
    {
      System.out.println((char)iRet);   
    }  
   
    fobj.close();
    
  }

}

/*
   iRet = asci value integer ahe mhnun
*/