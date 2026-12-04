/*
   How to Travel Arraylist 

*/

import java.util.*;


class program411
{
   public static void main(String a[])
{
    

    ArrayList <Float> aobj = new ArrayList<Float>();   // (10) , we enter 11th element ,again 10 capacity added     
    
    aobj.add(21.34f);   // insertion 
     aobj.add(4.3f);
     aobj.add(1.1f);
     aobj.add(5.322f);
  
System.out.println(aobj); 
System.out.println(aobj.size());    
System.out.println(aobj.contains(21.34f)) ;  
System.out.println(aobj.get(2));   

aobj.remove(1);  //index 51 

System.out.println(aobj);

}

}