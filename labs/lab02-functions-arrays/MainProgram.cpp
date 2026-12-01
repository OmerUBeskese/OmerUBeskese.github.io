#include "functions.hpp"
#include <stdexcept>
#include <iostream>
using namespace std;
// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
    
}
int findMax(const int arr[], int n) {
    int max_value = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] >= max_value) {
            max_value = arr[i];
        }
    }
    return max_value;
}
void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n-1;

    while (right > left){
        int temp = arr[right];
        arr[right]= arr[left];
        arr[left]= temp;

        left++;
        right--;
    }
}
bool isSorted(const int arr[], int n) {
    if (n <= 1){
        return true;
    }
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
        
    }
     return true;   
    }

int countGreaterThanAverage(const int arr[], int n) {
    if (n == 0){
        return 0;
    }
    int sum = sumArray(arr,n);
    int count = 0;
    for (int i = 0; i < n; i++){
        if (arr[i] * n > sum){
            count ++;
        }
    }
    return count;
}
