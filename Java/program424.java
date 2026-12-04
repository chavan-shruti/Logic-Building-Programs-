

import java.util.* ;



class program424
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

       vobj.add(2,73);  //insert 73 at index 2 

       System.out.println(vobj); 

       vobj.remove(2);   //remove index 2 

         System.out.println(vobj); 
  }

}