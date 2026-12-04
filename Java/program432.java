//internally queue is implemented as linkedlist 

import java.util.* ;

class program432
{
  public static void main (String a[])  
  {
    //first in first out 
     Queue <Integer> qobj = new LinkedList<Integer>()  ;//qobj is reference // 
     
     qobj.add(11);
     qobj.add(21);
     qobj.add(31);

     System.out.println(qobj);  //11 21 31 

     System.out.println(qobj.remove());   //11  fifo`

      System.out.println(qobj);   // 21 31

      System.out.println(qobj.size());   //2 
      System.out.println(qobj.isEmpty());  //false 
      System.out.println(qobj.peek());  //21
      System.out.println(qobj);      // 21 31

      qobj.clear();
  }

}