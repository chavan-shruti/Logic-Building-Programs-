
import java.util.* ;

class student //extends Class
{

    //characteristics
   public int rno;
   public String name;
   public float marks ;
   public String city ;

   //parameterised constructor
   public student(int a , String b , float c , String d)
   {
      this.rno = a ;
      this.name= b ;
      this.marks = c ;
      this.city = d ;
      
      
   }

   @Override
   public String toString()
   {
      return rno+" | "+name+" | "+marks+" | " +city; 
   }


}

class program421
{
  public static void main (String a[])  
  {
        LinkedList<student> lobj = new LinkedList<student>(); // lobj is object of linkedlist having student as member 
         //student user defined data type 


        student sobj1 = new student(11 ,"shruti",65.7f ,"Solapur");   //student che objects sobj1 2 3 4
        student sobj2 = new student(12 ,"Dhiren",55.7f ,"Pune");
        student sobj3= new student(13 ,"Aishu",75.7f ,"Mohol");
        student sobj4 = new student(14 ,"varun",95.7f ,"Satara");
    // rikami linkedlist till now 

    //linked list aata bhrtoy 
    lobj.addLast(sobj1);
    lobj.addLast(sobj2);
    lobj.addLast(sobj3);
    lobj.addLast(sobj4); 
    // linkedlist ata tayar jali

    Iterator iobj = lobj.iterator();  // cash count chi machine

    while(iobj.hasNext())
    {
        System.out.println(iobj.next());
    }

    lobj.clear();



  }

}
