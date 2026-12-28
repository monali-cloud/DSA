#include<iostream>
#include<climits>
using namespace std;

int main(){

int arr[] = {34,2,5,67,65};
int n=5;

int largest=INT_MIN;
int secondlargest=INT_MIN;

for(int i=0; i<n; i++){

    if(arr[i]>largest){
    secondlargest =largest ;
    largest=arr[i];
}
else if(arr[i]> secondlargest && arr[i]!=largest ){
    secondlargest=arr[i];
}}

if(secondlargest==INT_MIN){
    cout<<"no second largest element ";
}
else{
    cout<<"second largest:"<<secondlargest;
}

return 0;}