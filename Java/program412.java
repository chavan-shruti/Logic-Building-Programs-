// Summation of element in Arraylist 

import java.util.*;


class program412
{
   public static void main(String a[])
{

    int iCnt = 0 ;
    int iSum = 0;
    ArrayList <Integer> aobj = new ArrayList<Integer>(10);        
    
    aobj.add(4);   // insertion 
     aobj.add(3);
     aobj.add(2);
     aobj.add(1);
  
     //size(): number of elements
     // get():  index chya jagi element ahe to yenr
     
     for (iCnt =0 ; iCnt<aobj.size() ; iCnt++)
     {
        System.out.println(aobj.get(iCnt));
      
     }

  

}

}