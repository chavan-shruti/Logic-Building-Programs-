/*

for deleting file : unlink("file_name")

cmd :
1. touch
2. cat  


*/

#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{

    unlink("Marvellou.txt");

    return 0 ;
}
