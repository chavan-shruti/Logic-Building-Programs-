import java.util.* ;

class program427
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
       vobj.add(11);
       vobj.add(21);
       vobj.add(31);
       vobj.add(51);
       vobj.add(11);
       vobj.add(21);
       vobj.add(31);
       vobj.add(51);
       

       System.out.println(vobj); 

       System.out.println(vobj.size());     //4       //kiti element ahet 
       System.out.println(vobj.capacity());   //20  // kiti elemeent taku shkto 

  }

}