#include<bits/stdc++.h>
using namespace std;

int main(){
    string s1, s2, str;
    string s= "Hello World\nhow are you";
    cin>> s1>>s2;
    getline(cin, str);

    
    cout<<s1<<s2<<'\n';
    cout<<s<<endl;
    cout << str <<endl;
    return 0;
}

/*As you can see up when we directly declare any string then we can have whole paragraph in it.
but when we use cin to take a input the it reads or takes only that word which is before space and 
same happens with getline function.*/