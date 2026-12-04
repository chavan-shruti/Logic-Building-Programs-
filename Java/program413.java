import java.util.*;


class program413
{
   public static void main(String a[])
{

    int iCnt = 0 ;
    int iSum = 0;
    ArrayList <Integer> aobj = new ArrayList<Integer>(10);        
    
    aobj.add(4);   // insertion 
     aobj.add(3);
     aobj.add(2);
     aobj.add(1);
  
     //size(): number of elements
     // get():  index chya jagi element ahe to yenr
     
     for (iCnt =0 ; iCnt<aobj.size() ; iCnt++)
     {
      
         iSum = iSum + aobj.get(iCnt);
     }

     System.out.println("Summation of Elements is : "+iSum);

     aobj.clear();

     System.out.println(aobj); 
}

}