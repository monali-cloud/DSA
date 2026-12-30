#include<iostream>
#include<algorithm>
using namespace std;


int main()
{
    int arr[]= {5,10,15,20,25,30};
    int n= 6;
    int k=8;

    k= k%n;

    reverse(arr,arr+k);
    reverse(arr+k,arr+n);
    reverse(arr, arr+n);


    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}