/*

Command	Purpose

touch	:Create an empty file
ls	    :List files
ls -l	:Display file permissions
cat     :Display file contents
echo	:Print or write text
rm	    :Delete a file
mv	    :Move or rename a file
cp	    :Copy a file
chmod	:Change file permissions
pwd	    : Display current directory
mkdir	:Create a directory
stat	:Display file information


*/

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    int fd = 0 ;
    
    fd = open("LB.txt",O_RDWR);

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
