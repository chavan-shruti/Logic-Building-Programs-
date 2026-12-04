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

class program435
{
  public static void main (String a[])  
  {
    HashSet<Integer> hobj = new HashSet<Integer>() ;

    //No squence gurantee
    hobj.add(11);
    hobj.add(21);
    hobj.add(51);
    hobj.add(111);
    hobj.add(51);   // no duplicate 

    System.out.println(hobj); 
    System.out.println(hobj.contains(51));
    System.out.println(hobj.contains(55)); 

    hobj.remove(51); 
    
    System.out.println(hobj.contains(51));
  }

}