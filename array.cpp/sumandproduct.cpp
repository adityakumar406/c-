#include <iostream>
using namespace std;

// Function to calculate sum and product of array elements
void calculateSumAndProduct(int arr[], int size) {
    int sum = 0;
    int product = 1;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
        product *= arr[i];
    }

   cout << "Sum = " << sum << endl;
   cout << "Product = " << product << endl;
}

int main() {
    int arr[] = {2, 3, 4, 5};  // You can change this array
    int size = sizeof(arr) / sizeof(arr[0]);

    calculateSumAndProduct(arr, size);
    

    return 0;
}
