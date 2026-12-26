
/*

we can use open to creat file as well 
*/

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    int fd =0 ;
  // int fd = open("LB.txt",O_RDWR);
    fd = open("LB.txt",O_CREAT , 0777);

   if(fd==-1)
   {
    printf("unable to open file \n");
    return -1 ;
   }
   else
   {
    printf("opened file successfully  with fd : %d\n",fd);
   }
    
    return EXIT_SUCCESS ;
}
