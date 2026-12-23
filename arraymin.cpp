#include<iostream>
using namespace std;
int main(){
    int arr[6]={2,5,7,8,9,26};
    int min=arr[0];
    int i;
    for(i=1;i<5;i++){
        if(arr[i]<min){
            min=arr[1];
        }
    }
    cout<<min;
}