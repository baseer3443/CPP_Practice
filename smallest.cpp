#include <iostream>

using namespace std;

int main(){
    int arr[5];
    int o

    for(int i=0; i<5; i++){
        cin>>arr[i];
    }
    
    int min= arr[0];

    for(int i=0; i<5; i++){
        if(arr[i]<min){
            min = arr[i];
        }

    }

    cout <<"The smallest number is " << min;
}