import java.util.* ;

class program438
{
  public static void main (String a[])  
  {
    TreeSet<String> hobj = new TreeSet<String>() ;

    // squence guranteed in increasing odered of ascii value character  //
    hobj.add("Shruti");
    hobj.add("Aish");
    hobj.add("Dhiren");
    hobj.add("joker");
    hobj.add("joker");     // no duplicate allowed

    

    System.out.println(hobj);   //Aish Dhiren Shruti joker
    

  } 

}