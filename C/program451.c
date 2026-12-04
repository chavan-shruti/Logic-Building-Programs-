//Recursion in c 
/*
  Recursion: a programming technique used to replace loop (iteration)
            - calling the same function from same function's  body 
            -os----> main---> function---> same function ---> function ---> main --> os 
         
            //for 3 iteration
            -os--> main--> display --> display ---> display --> display ---> main--> os   
             - recorsion madhe jar loop lihlaa ---> nested code   
             - recursive code itdelf is a loop code 
             -recursive code internally uses stack ( tf recursion is data structure )  
             
             
             //stack - user stack , kernel stack , context stack   

*/

#include<stdio.h>
#include<stdlib.h>

//Sequence 
void Display()
{
    printf("JAy ganesh \n");
    printf("JAy ganesh \n");
    printf("JAy ganesh \n");

}

int main()
{

Display(); 



    return EXIT_SUCCESS ; 
}