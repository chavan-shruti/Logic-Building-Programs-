import java.io.* ;


class program635
{
  public static void main(String a [])   // throws Exception 
  {
    try 
    {
        File fobj = new File("PPA.txt");   // hya line ni file bant nahi , fkt File class cha object banla 

        fobj.createNewFile();     // file created by name PPA 
    }

    catch (IOException iobj )   // specific exception  catch
    {
       System.out.println("Exception occured : "+iobj);
    }


  }

}


// it is bad programming practice to write throws exception in fornt of main 