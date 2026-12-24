#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={{3,4,5},
{4,5,63},
{3,8,9}};
int i;
int j;
int target=63;
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        if(arr[i][j]==target){
            cout<< (arr[i][j]);
        }
    }
}
}