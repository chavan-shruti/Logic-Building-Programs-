import java.util.* ;

class program430
{
  public static void main (String a[])  
  {
    Stack<String> sobj = new Stack<String>();
 

   //First in last out 

    sobj.push("Shruti"); //last
    sobj.push("Varun");  //middle
    sobj.push("Aishu");  //top

    System.out.println(sobj);  // shruti varun aishu

    System.out.println(sobj.pop());  // last value gets removed physically  //aishu removed 

    System.out.println(sobj);  // shruti varun 
   
    System.out.println(sobj.peek());  // last chi value de but dont remove it physically    // varun +

    System.out.println(sobj);   //shruti varun 
   
  }

}