/*
Take the day no and print the corresponding day
for 1 print Monday,
for 2 print Tuesday and so on for 7 print Sunday.
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    char a;
    cin>>a;
    switch(a){
        case 'a':
            cout<<"Monday"<<endl;
            break;
        case 'b':
            cout<<"Tuesday"<<endl;
            break;
        case 'c':
            cout<<"Wednesday"<<endl;
            break;
        case 'd':
            cout<<"Thursday"<<endl;
            break;
        case 'e':
            cout<<"Friday"<<endl;
            break;
        case 'f':
            cout<<"Saturday"<<endl;
            break;
        case 'g':
            cout<<"Sunday"<<endl;
            break;
        default:
            cout<<"Invalid day"<<endl;
    }
    return 0;
}

/*
-So here we can use char or integer value as char underneath is integer itself apart from that the varible name 
should be in () of switch not the type of the variable.
-What switch do is it directly go to the case which match the input value and run all the cases below it hence 
we need to give break statement after each case.
-Break statement is used to exit all the conditional statements of a statement if below one are there and we dont want
them to be executed.
-at the end we can use default case which will be executed if none of the cases match the input value.
-now also we need break below default if there is something below it but if default is the last case then we can skip 
break statement.
*/