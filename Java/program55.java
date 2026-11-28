class program55
{

public static void main(String a[])
{

    Iteration iteration = new Iteration();

   iteration.Display();                 

}
}


class Iteration 
{
  
public void Display()
   {
    // iteration ; 

      int iCnt = 0 ;              // local variable 

      for (iCnt = 1; iCnt<=4 ; iCnt++)                      // static loop (jas lihlay tasch display honar )
      {
        System.out.println(" jay ganesh...") ; 

      }

   }

}

// if somtng has to be done repetedly go for iteration (loops for ,while ,do while  )
// counter is always integers 
// frequency(iteration) count karnya sathi conter lagto n it must integer 
// multiple things count krych astil tr multiple counters lagtat 
// for ( loop initialization(1) ; loop condition(2); loop Displacement(3) ){ loop body(4)  }
// flow : 1 --->2 ---->4 -->3---->2
// loop intialization gets executed only once in a program . flow : 3-->2 --->4-->3
// loop initialization = 0 is ARRAY loop(due indexing strats from 0 ) , and initialition = 1 for every other loops 
// static loop 
// dyanamic loop 