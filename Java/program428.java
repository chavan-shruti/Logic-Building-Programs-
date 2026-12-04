import java.util.* ;

class program428
{
  public static void main (String a[])  
  {

    //Synchronised (Thread safe)
     Vector<Integer>vobj = new Vector<Integer>(10);   


     //12 entery  // capaticy increase by 100% ,tf capacity = 20 
       vobj.add(11);
       vobj.add(21);
       vobj.add(31);
       vobj.add(51);

       System.out.println(vobj); 

      vobj.set(2,55);   //update

      System.out.println(vobj);
        System.out.println(vobj.contains(55));
  }

}