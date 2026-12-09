/*
Take the age from the user and then decide accordingly
1. If age < 18,
   print-> not eligible for job
2. If age >= 18,
   print-> "eligble for job"
3. If age >= 55 and age <= 57,
   print-> "eligible for job, but retirement soon."
4. If age > 57
   print-> "retirement time"
*/

#include<bits/stdc++.h>
using namespace std;

int main (){
    int age;
    cout<<"Enter your age: ";
    cin>>age;
    if(age<18){
        cout<<"Your not eligible for job."<<endl;
    }
    else if(age<=57){
        cout<<"Your eligible for job."<<endl;
        if(age>=55){
            cout<<"But retirement soon."<<endl;
        }
    }
    else{
        cout<<"Retirement time."<<endl;
    }
    return 0;
}
