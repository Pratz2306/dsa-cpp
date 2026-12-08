#include <iostream>

int main (){

std::cout<<"Hello";
std::cout<<" World";
// Above one is used when we want something to be printed in the same line.
 
std::cout<<"Hello"<<"\n";
std::cout<<"World"<<std::endl;
// here \n or std::endl are used to print something in the next line.

std::cout<<"Hello Raj"<< std::endl<<"How are you?"<< std::endl;
// we can use any number of std::endl or \n to print in the next line.
/* Now as you can see that writing std:: is taking time 
   hence we can use this at the start of the program
   using namespace std;
   this below include make std :: to come infornt of every function
   hence we can write cout or other functions without std:: infront of it.
*/

return 0;

}