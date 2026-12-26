import java.io.* ;


class program626
{
  public static void main(String a [])
  {
    File fobj = new File("LB.txt");

    //META DATA OF FILE 
    System.out.println("File name is : "+fobj.getName());
    System.out.println("File path is : "+fobj.getPath());                        // 
    System.out.println("File absolute path : "+fobj.getAbsolutePath());            //file cha local device vrch location 
    System.out.println("File Size : "+fobj.length());                       // size of file 
  }

}

/*
path : 
absoulute path : ekdam pahilya pasun cha path
relative path : jith ahat tithun cha path 

1. Absolute Path
An absolute path specifies the complete location of a file starting from the root directory.

2. Relative Path
A relative path specifies the location of a file with respect to the current working directory


*/