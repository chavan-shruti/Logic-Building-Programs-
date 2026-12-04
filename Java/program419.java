/*


*/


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

class program419
{
  public static void main (String a[])
  {
     student sobj1 = new student(11 ,"shruti",65.7f ,"Solapur");
     student sobj2 = new student(12 ,"Dhiren",55.7f ,"Pune");
     student sobj3= new student(13 ,"Aishu",75.7f ,"Mohol");
     student sobj4 = new student(14 ,"varun",95.7f ,"Satara");
   
     System.out.println(sobj1);  //implicite call  to toString
       System.out.println(sobj2); 
         System.out.println(sobj3); 
           System.out.println(sobj4); 
  }

}
