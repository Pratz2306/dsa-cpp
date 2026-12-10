#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[5];
    cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];
    cout << arr[0] << " " << arr[1] << " " << arr[2] << " " << arr[3] << " " << arr[4];
    arr[0]+= arr[1];
    cout << "\n" << arr[0]<<"\n";


    int pratik[3][5];
    pratik[2][4]=10;
    cout << pratik[2][4]<<" "<<pratik[1][4];

    return 0;
}


/*
Here we have to keep in mind that only the element value should be same as of array 
data_type if not array either terminates it to the data type.
 */