/*
  object of LinkedList ---> internally doubly linked list is used 

  LinkedList: 1.Singly Linear LL : 8 Methods
              2.Singly Circular : 8 Methods
              3.Doubly Linear LL : 8 Methods
              4.Dobly circular LL : 8 Methods

     Each LL have 8 methods
      (6 methods :
               3method for insertion(1st , middle , Last inseration) +
               3method for deletion(delete 1st , delete in position , delete last)) +

      2methods :
     for Traversal 1. Display() + 2.Count()         

     [ 6methods(inseration+deletion) + 2methods (traversal) ]

     LinkedList will have total (8*4 = 32 methods )
*/


import java.util.*;


class program415
{
   public static void main(String a[])
{

    int iCnt = 0 ;
    int iSum = 0;
    
    LinkedList <Integer> aobj = new LinkedList <Integer>();        
    
    aobj.add(11);   // insertion 
     aobj.add(21);
     aobj.add(51);
     aobj.add(101);


     Iterator iobj = aobj.iterator();     //iterate the loop 
     
       while(iobj.hasNext())
        {
           System.out.println(iobj.next());
        } 
      
}

}