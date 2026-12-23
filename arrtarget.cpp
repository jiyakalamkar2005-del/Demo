#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,8,9,1,6};
    int target=6;
    int i;
    for(i=0;i<5;i++){
        if(arr[i]==target){
            cout<<i;
        }
    }
}