//
//  min_heap.cpp
//  Practice heap
//
//  Created by anshul jangid on 29/08/25.


#include<iostream>
using namespace std;

class MinHeap{
    int *arr;
    int size ;
    int total_size ; // total size of arr
    
    void swap(int &a , int &b){
        a = a^b;
        b= a^b;
        a = a^b;
    }
    
public:
    MinHeap(int n){
        // n -> total elements in the array that can be stored  -> max heap size
        arr = new int[n];
        size = 0 ;// current size of array -> nummber of elements present in the heap ..
        total_size = n ;
    }
    
    void insert(int value){
        // check for the heap size available
        if(size >= total_size) {
            cout<< "heap size overflow" << endl;
            return ;
        }
        // just insert at the last index + 1 or size index
        arr[size] = value ; // insert at last of the array
        int index = size;
        size++ ; // increase the size
        // compare it withe the parent .
        while(index > 0 && arr[(index-1)/2] > arr[index]){
            swap(arr[(index-1)/2] , arr[index]);
            index = (index -1)/2;
        }
        cout<< arr[index] << "has been inserted" << endl;
    }
    
    void heapify(int index){
        if(index > size) return ;
        int largest  = index ;
        int left = 2* index + 1;
        int right = 2*index + 2 ;
        
        // largest will store the value of the index which is minimum  in all parent , left child , right child .
        if(left < size && arr[left] < arr[largest] ){
            largest = left;
        }
        if(right < size &&  arr[right] < arr[largest]){
            largest = right ;
        }
        
        if(largest != index){
            swap(arr[largest] , arr[index]);
            heapify(largest);// recursive call.
        }
    }
    
    void delete_top_el(){
        if(size == 0 ) {
            cout<< "no element to delete" << endl;
        }
        cout<< arr[0] << "deleted" << endl;
        
        arr[0] = arr[size-1];
        size--;
        
        if(size == 0 ) return ;
        
        heapify(0);
        // always the 0th index element need to be taken to it's correct position after deletion of the top node .
        // taking the node to it's correct position .
    }
    
    void print(){
        for(int i = 0 ; i< size ; i++){
            cout<< arr[i] << "\t" ;
        }
        cout<<endl;
    }
};

int main(){
    MinHeap h1(6);
    
    h1.insert(4);
    h1.insert(10);
    h1.insert(1);
    h1.insert(5);
    
    h1.print();
    
    h1.delete_top_el();
    
    h1.print();

    
    
    
    return 0 ;
}
