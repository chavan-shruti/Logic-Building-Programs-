/*
 file o/i :

 open()   - close ()
 creat() - unlink() 
 read()   - write()

*/

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>

int main()
{
  int fd = 0 ; // file descriptor

  fd = creat("Marvellou.txt",0777);

  if(fd==-1)
  {
    printf("file not created !");
    return -1 ;
  }
  else
  {
    printf("File created successfully  with fd : %d \n ",fd);
  }


    return 0 ;
}


//creat() is sysytem call used to create new file (file_name , permission(07(read)7(write)7(execute)))
// man create : use error al ki (pn linux ani mac os )
/*

- <fcntl.h> → File control operations.
- <unistd.h> → POSIX system calls such as read(), write(), close().

0777:
0 - octal no
7 - owner la permission dili to read write execute 
7 - user la permission dili to read write execute 
7 -group la permission dili to read write execute 

output : File created successfully  with fd : 3

0-2 is reserved for [0]stdin ,[1] stdout ,[2] stderr , [3]fd1 , [4]fd2 , .... 

----------------------------------------------
FD | Name	            |   Default Purpose
----------------------------------------------
0	stdin	                Takes input from keyboard
1	stdout              	Displays output on terminal
2	stderr              	Displays error messages on terminal
3	First available FD	    Your newly created file



*/