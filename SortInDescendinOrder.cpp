#include<iostream>
using namespace std;

int main(){

    int arr[]={12,5,8,20,3,15};
    int n=6;
    int swapCount=0;

    for(int i=0; i<n-1;i++){
       int maxIndex= i; // currecnt index max value is 12 

       for(int j=i+1; j<n;j++){
        if(arr[j]>arr[maxIndex]){  //if 5>12
            maxIndex=j; //if yes then update the max index curent value as i+1 ie j
        }
       }
       swap(arr[i],arr[maxIndex]);
       swapCount++;
       cout<<arr[i]<<" ";
    }

   
        
        cout<<"\nSwap Count : "<<swapCount;

    
    return 0;
}
