/*
/Vector : is Synchronised (multithreaded ) - slow 
sequence maintain krto
duplicate allow

*/


import java.util.* ;



class program423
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
  }

}

