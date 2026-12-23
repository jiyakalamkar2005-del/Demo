#include<iostream>
using namespace std;
int main(){
    int arr[5]={22,43,76,7,8};
    int sum=0;
    int i;
    for(i=0;i<5;i++){
        sum+=arr[i];
    }
    cout<<sum;
}