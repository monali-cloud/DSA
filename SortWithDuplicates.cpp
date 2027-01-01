#include<iostream>
using namespace std;

int main(){
    int arr[]={5,2,8,2,1,5,9,1};
    int n=8;

    for(int i=0; i<n-1;i++){
        int minindex= i;

        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minindex]){
                minindex=j;
            }
        }
        if(minindex!=i){
        swap(arr[i],arr[minindex]);
       
    }}
    for(int i=0; i<n ; i++){
 cout<<arr[i]<<" ";}
}