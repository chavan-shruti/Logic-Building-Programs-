#include<stdio.h>
                             
void Display(int ptr[] )    
                            
{
    printf("%d\n", ptr[0]);
    printf("%d\n", ptr[1]);
    printf("%d\n", ptr[2]);
    printf("%d\n", ptr[3]);     //garbage     // segmentation fault in c c++ , in java throws Exception
    printf("%d\n", ptr[4]);       //garbage 

}
                          

int main()
{
  int Arr[3] ={10,20,30};  //static array
 
 
  Display( Arr )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}

//issue ---> 3 ch element cha array ahe but ptr dusre element jaun access karto i.e garbage value 
// tf passing the size of elemnt is nescessory 