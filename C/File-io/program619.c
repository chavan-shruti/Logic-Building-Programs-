// Read File 


#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>



int main()
{
    int fd =0 ;
    char Arr[20] ={'\0'} ;  // empty array to read   
  
     fd = open("LB.txt",O_RDONLY);  //  opened file for read + write 
  
   if(fd==-1)
   {
    printf("unable to open file \n");
    return -1 ;
   }

   else
   {
    printf("opened file successfully  with fd : %d\n",fd);

    read(fd,Arr,10);  // 10 byte ch read karaych 

    printf("data from file : %s \n ", Arr);

    close(fd);

   }
    
    return EXIT_SUCCESS ;
}
