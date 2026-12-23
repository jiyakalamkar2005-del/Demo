#include<iostream>
using namespace std;
int main(){
int arr[5]={2,3,6,7,9};
int largestno=arr[0];
int i;
for(i=0;i<5;i++){
    if(arr[i]>largestno){
        largestno=arr[i];
    }
}
cout<<largestno;
}