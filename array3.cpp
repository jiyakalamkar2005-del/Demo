#include<iostream>
using namespace std;
int main(){
    int arr[5]={21,44,75,86,66};
    int sum=0;
    int i;
    for(i=0;i<5;i++){
        sum+=arr[i];
    }
    cout<<sum;
}
