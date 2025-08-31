//
//  build_max_heap.cpp
//  Practice heap
//
//  Created by anshul jangid on 29/08/25.
//

#include <stdio.h>
#include<iostream>

using namespace std;

void swap(int &a , int &b){
    a = a^b;
    b = a^b;
    a = a^b;
}


void heapify(int *arr, int index , int n){
    
    int largest = index ;
    int left = index *2 + 1;
    int right = index*2 + 2;
    
    // build max heap
    if(left < n && arr[largest] < arr[left]){
        largest = left;
    }
    if(right < n && arr[largest] < arr[right]){
        largest = right;
    }
    if(largest != index){
        swap(arr[largest] , arr[index]);
        heapify(arr , largest , n );
    }
}


void heap_sort(int arr[] , int n){
    // convert the array to the max heap ( for increasing order sorting) .
    // now we need to process for the top element
    // swap the top elemnt(first element in the array)  with the last element of the array .
    // decrease the size by one
    // now call the heapify function to propogate the element to the correct position .
    
    for(int i  = n-1  ; i>= 0  ; i--){
        swap(arr[i] , arr[0]);
        heapify(arr , 0 , i );
    }
    
}
    
void buildHeap(int *arr, int index , int n){
    
    // n/2 -1 elements will not have any parent .
    // start from the last
    for(int i = (n/2)-1 ; i >= 0 ; i--){
        heapify(arr , i , n);
    }
}

void print(int arr[] , int n){
    for(int i = 0 ; i<n ; i++){
        cout<< arr[i] << "\t";
    }
    cout<< endl;
}

int main(){
    int arr[] = {10, 2, 8 , 3, 5 , 2 , 20};
    buildHeap(arr, 0, 7);
    
    print(arr , 7);
    
    heap_sort(arr, 7);
    print(arr , 7);
    
    return 0 ;
}
