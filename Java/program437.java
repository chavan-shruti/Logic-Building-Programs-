
import java.util.* ;

class program437
{
  public static void main (String a[])  
  {
    HashSet<Integer> hobj = new HashSet<Integer>() ;

    //no squence gurantee
    hobj.add(41);
    hobj.add(21);
    hobj.add(51);
    hobj.add(111);
    hobj.add(51);   // no duplicate 

    System.out.println(hobj); 

  }

}