import java.util.* ;

class program441
{
  public static void main (String a[])  
  {

    //Non Synchronised (multiple thread can access at same time )
   HashMap<Integer,String > hobj = new HashMap <Integer,String >();

   //Sequnce maintained 
   hobj.put(1,"Shruti");
   hobj.put(2,"Aishu");
   hobj.put(3,"Dhiren") ;
   hobj.put(4 ,"vaishali");
    hobj.put(5,"Dhiren") ;  // no duplicate of key allowed

   System.out.println(hobj); 

  } 

}