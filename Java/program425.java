

import java.util.* ;

class program425
{
  public static void main (String a[])  
  {
     Vector<Integer>vobj = new Vector<Integer>();   

       vobj.add(11);
       vobj.add(21);
       vobj.add(31);
       vobj.add(51);
       vobj.add(51);

       System.out.println(vobj); 

       System.out.println(vobj.size());     //5  //kiti element ahet 
       System.out.println(vobj.capacity());   //10  // kiti elemeent taku shkto 

  }

}