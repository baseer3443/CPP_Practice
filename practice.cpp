#include <iostream>

using namespace std;

int main(){

    // cout << "Enter your NAme";

int arr[6];

for(int i=0; i<=5; i++){

cout<<"Enter the Elements for the Array ";
cin>>arr[i];

}

for(int i=0; i<=5; i++){

cout<<"The Elements of the Array are " << endl;
cout<<arr[i] <<endl ;

}
 cout <<arr;
return 0;

}