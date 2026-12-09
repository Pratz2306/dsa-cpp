/*You have to make a program which will give the grade of the student on the basis
marks obtained in the subject.Grade is assigned as follows:
- A: 90-100
- B: 80-89
- C: 70-79
- D: 60-69
- F: 0-59*/

#include<bits/stdc++.h>
using namespace std;

int main (){
    int Marks;
    cout<<"Enter the marks of the student: ";
    cin>>Marks;
    if(Marks>=0 && Marks<=59){
        cout<<"The grade of the student is F"<<endl;
    }
    else if(Marks<=69){
        cout<<"The grade of the student is D"<<endl;
    }
    else if(Marks<=79){
        cout<<"The grade of the student is C"<<endl;
    }
    else if(Marks<=89){
        cout<<"The grade of the student is B"<<endl;
    }
    else if(Marks<=100){
        cout<<"The grade of the student is A"<<endl;
    }
    else{
        cout<<"Invalid marks entered"<<endl;
    }

    return 0;
}



/*Look here we have not used the && operator in the if conditions, which is a 
more efficient way to check the range of marks. Because in each if condition, we are checking the 
upper limit of the range, so we don't need to check the lower limit again.
Also here we are using else if beacuse if we used only if statements it would have taken lot of the time
as all the lines would have been executed.*/