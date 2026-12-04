/*
   hast Set :
   no duplicates 
   uses hash table 
   no orderring guaranteed 
*/
import java.util.* ;

class program433
{
  public static void main (String a[])  
  {
    HashSet<Integer> hobj = new HashSet<Integer>() ;

    //No squence gurantee
    hobj.add(11);
    hobj.add(21);
    hobj.add(51);
    hobj.add(111);

    System.out.println(hobj); 
    
  }

}