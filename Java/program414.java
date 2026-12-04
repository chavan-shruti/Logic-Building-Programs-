
/*
 to travel the collection of object : 1.Iterator class , used to iterate the classes like ArrayList
                                      2.Enuminator 

  for loop is Used for ArrayList becoz --> index 
  upcoming ds dont have Index , tf to travel the loop , Iterator class is used                                     

Iterator : 1.hasNext() ---> pudh kon element ahe ka nahi he sngte(true = ahet , false = ata kon NHI)
           2.

   Iterator iobj = new iterator(); - NOO        
   Iterator iobj = aobj.iterator();  

   utility function are given by DAta structure 

*/

import java.util.*;


class program414
{
   public static void main(String a[])
{

    int iCnt = 0 ;
    int iSum = 0;
    ArrayList <Integer> aobj = new ArrayList<Integer>(10);        
    
    aobj.add(4);   // insertion 
     aobj.add(3);
     aobj.add(2);
     aobj.add(1);
  
     // Iterator iobj = new iterator(); ------> object Iterator class
     Iterator iobj = aobj.iterator();     //iterate the loop 
     
       while(iobj.hasNext())
        {
           System.out.println(iobj.next());
        } 
      
}

}


//set(): sets the index 