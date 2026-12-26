
#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>



int main()
{
    int fd =0 ;
    int iRet = 0 ;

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

    lseek(fd , 10 , SEEK_SET);    // offset set to 10 

    iRet = read(fd,Arr,10);  // 10 byte ch read karaych 

    printf("Number of bytes successfully read from file : %d\n " , iRet);
   // printf("data from file : %s \n ", Arr);

   write(1 , Arr , iRet) ;

    close(fd);

   }
    
    return EXIT_SUCCESS ;
}

/*
lseek :
sets offset 
can do random access of file 
SEEK_SET
SEEK_END 
SEEK_CUR 

*/