import java.util.* ;

class program431
{
  public static void main (String a[])  
  {
    Stack<String> sobj = new Stack<String>();
 

     System.out.println(sobj.empty());   // true  


    sobj.push("Shruti"); //last
    sobj.push("Varun");  //middle
    sobj.push("Aishu");  //top

     System.out.println(sobj.empty());  //false 

    System.out.println(sobj);  // shruti varun aishu

    System.out.println(sobj.search("Aishu"));   // returns index 
     System.out.println(sobj.search("Sagali"));   //-1

     sobj.clear();  //stack empty krt
  }

}