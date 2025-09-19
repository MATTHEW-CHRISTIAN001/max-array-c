#include <stdio.h>

int main() {
    int n; // number of elements in the array
    int arr[100]; // array to store numbers (max size = 100)
    int max; // to store the maximum value

    // Step 1: Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Step 2: Read the elements of the array
    printf("Enter %d numbers:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Assume first element is the maximum
    max = arr[0];

    // Step 4: Compare with remaining elements
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i]; // update max if bigger number found
        }
    }

    // Step 5: Print the maximum number
    printf("The maximum element is: %d\n", max);

    return 0;
}
