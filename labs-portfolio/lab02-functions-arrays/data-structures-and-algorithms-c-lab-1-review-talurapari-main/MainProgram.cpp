

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
#include "functions.hpp"
//#include <iostream>
#include <stdexcept>
int sumArray(const int arr[], int n) {
    int sum = 0;
    for(int i=0; i<n;i++){
        sum += arr[i];
    }
    return sum;
};
int findMax(const int arr[], int n) {
    int max_num = arr[0];
    for(int i = 1; i<n; i++){
        if (arr[i] >= max_num){
            max_num = arr[i];
        }
    }
    return max_num;
};
void reverseArray(int arr[], int n) {
    int start = 0;
    int end = n-1;
    while(start < end){
        int temp =arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
};
bool isSorted(const int arr[], int n){
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1])
            return false;
    }
    return true;
};
int countGreaterThanAverage(const int arr[], int n) {
    int num = 0;
    int sum = sumArray(arr, n);
    for(int i=0; i<n; i++){
        if(arr[i] *n > sum){
            num++;
        }
    }
    return num;
    
};


