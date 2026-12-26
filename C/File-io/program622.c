// Read File 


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

    iRet = read(fd,Arr,10);  // 10 byte ch read karaych 

    printf("Number of bytes successfully read from file : %d\n " , iRet);
   // printf("data from file : %s \n ", Arr);

   write(1 , Arr , iRet) ;

    close(fd);

   }
    
    return EXIT_SUCCESS ;
}

//printf internally callls system call write() 
//scanf internally calls system call read()
//[1] : stdout : write(1) :print on console data of Arr of by iRet byte
 // (khuth , konta data , kiti data ) print karaycha 


