//HashMap mmost widely is used in d/*
//*
  // HAshMAp - NOn synchr
   // hashtable - synchron
 




import java.util.* ;

class program440
{
  public static void main (String a[])  
  {

    //Non Synchronised (multiple thread can access at same time )
   HashMap<Integer,String > hobj = new HashMap <Integer,String >();

   hobj.put(1,"Shruti");
   hobj.put(2,"Aishu");
   hobj.put(3,"Dhiren") ;
   hobj.put(4 ,"vaishali");

   System.out.println(hobj); 

  } 

}