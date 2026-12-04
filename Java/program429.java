import java.util.* ;

class program429
{
  public static void main (String a[])  
  {
    Stack<String> sobj = new Stack<String>();

   System.out.println(sobj.capacity());  //10 

   //First in last out 

    sobj.push("Shruti"); //last
    sobj.push("Varun");  //middle
    sobj.push("Aishu");  //top

    System.out.println(sobj);

   
  }

}