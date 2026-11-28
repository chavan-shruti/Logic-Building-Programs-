class program54
{

public static void main(String a[])
{

    Iteration iteration = new Iteration();

   iteration.Display();                                // to call non static method .. object required 
   

}
}


class Iteration 
{
  
public void Display()
   {
    ///////////////////////sequence 

      System.out.println("jay ganesh ...");
      System.out.println("jay ganesh ...");
      System.out.println("jay ganesh ...");

   }

}


// iteration class now it is non static . therefore , object of that must be created 