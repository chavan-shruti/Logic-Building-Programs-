import java.util.* ;

class program439 
{
  public static void main (String a[])  
  {
    HashSet<String> hobj = new HashSet<String>() ;

    // no squence guranteed 
    hobj.add("Shruti");
    hobj.add("Aish");
    hobj.add("Dhiren");
    hobj.add("joker");
    hobj.add("joker");     // no duplicate allowed

    

    System.out.println(hobj);   
    

  } 

}