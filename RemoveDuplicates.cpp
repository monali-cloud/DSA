#include<iostream>
using namespace std ;

int main(){

    int arr[]={3,4,4,5,6,6,7,8,9,9};
    int n=10;

    int j=0;
    for(int i=1; i<n; i++){
        if(arr[i]!=arr[j]){
            j++;
            arr[j]=arr[i];
        }}
        int count = j+1;
        cout<<"unique elemnet :";

        for(int i=0; i< count; i++){
            cout<<arr[i]<<" ";
        }

        cout<<"\nTotal unique elements :"<<count;
    return 0;
}