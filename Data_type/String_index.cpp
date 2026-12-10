#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "Pratik";
    cout << s[4]<<endl;
    s[4]= 'a';
    cout << s<<endl;
    cout << s.size()<<endl;
    return 0;
}

/*
As here we can see string stores characters and also we can modify them using index.
Therefore we have to give '' (single quotes) only beacuse we cant use "" (double quotes) for 
individual characters.*/