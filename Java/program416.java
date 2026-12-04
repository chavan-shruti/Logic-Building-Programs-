
class Student
{

    //characteristics
   public int rno;
   public String name;
   public float marks ;
   public String city ;


}

class program416
{
  public static void main (String a[])
  {
     Student sobj = new Student();
     
     sobj.rno=11;
     sobj.name="Shruti";
     sobj.marks=97.4f;
     sobj.city="Solapur";

     System.out.println(sobj);

  }

}
