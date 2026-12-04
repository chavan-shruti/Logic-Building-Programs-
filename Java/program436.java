/*
   hast Set :
   no duplicates  (accept duplicate but skips it )
   uses hash table 
   no orderring guaranteed , tf no index maintained 
   fast lookup 
   hashset is fast way to search elemt
   internally uses hashtable 

   
  DS :  NO duplicate--> NO Order ---> NO indexing 
*/
import java.util.* ;

class program436
{
  public static void main (String a[])  
  {
    TreeSet<Integer> hobj = new TreeSet<Integer>() ;

    // squence guranteed in increasing odered //
    hobj.add(41);
    hobj.add(21);
    hobj.add(51);
    hobj.add(111);
    hobj.add(51);   // no duplicate 

    System.out.println(hobj); 
    

  } 

}