#include<iostream>
using namespace std;

void bubbleSort(int arr[],int n){//o(n^2)
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){//n-i-1 if for all iteration
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);//swap function
            }
        }
    }
}
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int n = 5;
    int arr[]={4,1,5,2,3};
    bubbleSort(arr,n);
    printArray(arr,n);
    return 0;
}