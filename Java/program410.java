/*
   How to Travel Arraylist 

*/

import java.util.*;


class program410
{
   public static void main(String a[])
{
    

    ArrayList <String> aobj = new ArrayList<String>(10);        
    
    aobj.add("PPA");   // insertion 
     aobj.add("LB");
     aobj.add("ANGULAR");
     aobj.add("PYTHON");
  
System.out.println(aobj); 
System.out.println(aobj.size());    
System.out.println(aobj.contains("LB")) ;  
System.out.println(aobj.get(2));   

aobj.remove(1);  //index 51 

System.out.println(aobj);

}

}