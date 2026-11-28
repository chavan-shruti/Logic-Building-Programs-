/*    --- multi line commands 

step 1:   understand the problem statement 
step 2:    write the algorithm
step 3:    decide the programming language 
step 4:    write the programm 
step 5:    test the program

*/

////////////////////////////////////////////////////////////////////////////////////////////
// step 1:   understand the problem statement 
//           user is going to enter any two integers and we have to preform addition 
/////////////////////////////////////////////////////////////////////////////////////////////


///////////////////////////////////////////////////////////////////////////////////////////
//step 2:    write the algorithm
/*  
    START 
         Accept first number as NO1
         Accept second Number as NO2 
         Creat the variable to store the result as ANS 
         perform the Addition , and store into ANS 
         Display the result from ANS 

    END 
*/
///////////////////////////////////////////////////////////////////////////////////////////


////////////////////////////////////////////////////////////////////////////////////////////
//step 3:    decide the programming language 
//            " We select the c programming "
////////////////////////////////////////////////////////////////////////////////////////////


// Step 4 : write a program 

#include<stdio.h>

int main()
{
int iValue1 = 10 , iValue2 = 11, iResult  = 0 ;        // i= integer ahe indicate kart GPP// f, c, d 
  
iResult = iValue1 + iValue2 ;               // business logic


printf(" %d\n",iResult);


  return 0 ;
}

