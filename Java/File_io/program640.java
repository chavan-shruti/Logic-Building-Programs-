// to write a file 

import java.io.* ;
import java.util.* ;


class program640
{
  public static void main(String a []) throws Exception   
  { 
    FileWriter fobj = new FileWriter("Python.txt");

    fobj.write("Jay Ganesh...");        
    fobj.close() ;  //issue resolved 
     
  }

}

/*
   to write in file in java 
   we must decalre that maj lihun jala at the end 
   file writer cha object close karav lagt 
*/