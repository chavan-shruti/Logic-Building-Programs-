
/*
  adhi lb file madhe jay ganesh hot 
  part apn jay mata di takla 

  jay ganesh gets overwritte by jay mata di 

  data lost permanantly 

  by using O_Append we can write  , we can preserv previous data 
  
*/

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    int fd =0 ;
    char Arr[] ="jay GANESH...";  
  
     fd = open("LB.txt",O_RDWR | O_APPEND);  //  opened file for read + write 
  
   if(fd==-1)
   {
    printf("unable to open file \n");
    return -1 ;
   }
   else
   {
    printf("opened file successfully  with fd : %d\n",fd);

    write(fd,Arr,13 );

    close(fd);

   }
    
    return EXIT_SUCCESS ;
}
