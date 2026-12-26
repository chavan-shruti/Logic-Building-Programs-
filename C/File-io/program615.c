// write into file 

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    int fd =0 ;
  
     fd = open("LB.txt",O_RDWR);  //  opened file for read + write 
  
   if(fd==-1)
   {
    printf("unable to open file \n");
    return -1 ;
   }
   else
   {
    printf("opened file successfully  with fd : %d\n",fd);

    write(fd,"jay ganesh...",13);

    close(fd);

   }
    
    return EXIT_SUCCESS ;
}
