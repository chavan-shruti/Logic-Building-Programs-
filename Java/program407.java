// DATA STRUCTURE 
/*
  ARRAYLIST : name of collection  - 3 type of constructor ()
            : hyrid conbination of array and linked list
            : dynamic resizable 
            :allows duplicate 
            : maintains insertion order 

  documentation: collection of java orcale
  java is SDK , tf it has its API library 
  <_> -> GENERIC 

  data structure which allows in btwn insertion and deletion  are SLOW .
  data structure which dont allow inbetween insertion or deletion  are FAST .

Wrrapper class - Integer , Character 
Wrapper class ch object ;


*/

import java.util.*;


class program407
{
   public static void main(String a[])
{
    //ArrayList of integers (userdefined sathi 300 lines of program )

    ArrayList <Integer> aobj = new ArrayList<Integer>();        //generic Arraylist //Wrapper class 
    
    aobj.add(11);   // insertion 
     aobj.add(21);
     aobj.add(51);
     aobj.add(111);
  
System.out.println(aobj); 
System.out.println(aobj.size());   //size = number of elements 
System.out.println(aobj.get(2));   // get()---> 2 index  chya jagi jo element ahe to yeanr 

}

}