 #include "functions.hpp"
#include <stdexcept>
#include <istream>
// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int sum=0;
    for(int i=0;i<n,i++){
        sum +=arr[i]
    }
        return sum;
        
}
int findMax(const int arr[], int n) {
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(max<arr[i]){
        max=arr[i];
        }
    }
   return max;
}
void reverseArray(int arr[], int n) {
    int left=0;
    int right= n-1,
    while (left< right){
        int temp=arr[right];
        arr[right]=arr[left];
        arr[left]=temp;
        left++;
        right--;
}
    
}
bool isSorted(const int arr[], int n) {
    for(int i=1;i<n;i++){
        if(arr[i+1]<arr[i]) return false;
    }
     return true;    
}
int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray( arr, n);
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]*n>sum)count++;
    }
  return count;
 
}

 
