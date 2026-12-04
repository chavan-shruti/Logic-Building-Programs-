/*


*/



class Student //extends Class
{

    //characteristics
   public int rno;
   public String name;
   public float marks ;
   public String city ;

   @Override
   public String toString()
   {
      return rno+" | "+name+" | "+marks+" | " +city; 
   }


}

class program418
{
  public static void main (String a[])
  {
     Student sobj = new Student();
     
     sobj.rno=11;
     sobj.name="Shruti";
     sobj.marks=97.4f;
     sobj.city="Solapur";

     System.out.println(sobj);  //implicite call  to toString

  }

}
