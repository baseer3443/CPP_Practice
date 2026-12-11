#include <iostream>

using namespace std;

int main(){
    int arr[5];
    int odd=0, even=0;

    for(int i=0; i<5; i++){
        cin>>arr[i];
    }

    for(int i=0; i<5; i++){
        if(arr[i]%2==0){
            even+= 1;
        }

        else{
            odd+=1;
        }

    }

    cout <<"The odd numbers are " << odd <<endl;
    cout <<"The even numbers are  " << even;
}
