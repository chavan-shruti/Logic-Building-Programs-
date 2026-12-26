import java.io.* ;


class program636
{
  public static void main(String a [])   // throws Exception 
  {
    try 
    {
        File fobj = new File("PPA.txt");   // hya line ni file bant nahi , fkt File class cha object banla 

        fobj.createNewFile();     // file created by name PPA 
    }

      // specific exception  catch
     catch (IOException iobj )   
    {
       System.out.println("Exception occured : "+iobj);
    }


     // generic exception  catch  (barik jali)
    catch (Exception eobj )  
    {
       System.out.println("Exception occured : "+eobj);
    }


  }

}
