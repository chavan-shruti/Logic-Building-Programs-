import java.util.*;


class program408
{
   public static void main(String a[])
{
    //ArrayList of integers (userdefined sathi 300 lines of program )

    ArrayList <Integer> aobj = new ArrayList<Integer>(10);        //10 --> size of array list 
    
    aobj.add(11);   // insertion 
     aobj.add(21);
     aobj.add(51);
     aobj.add(111);
  
System.out.println(aobj); 
System.out.println(aobj.size());   //size = number of elements 
System.out.println(aobj.contains(511)) ;   //51 : true or false ( 51 ahe ka nahi)
System.out.println(aobj.get(2));   // get()---> 2 index  chya jagi jo element ahe to yeanr 

}

}