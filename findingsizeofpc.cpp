#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    
    int totalSize = sizeof(arr);
    int oneElementSize = sizeof(arr[0]);
    int numberOfElements = totalSize / oneElementSize;

    printf("Total bytes in array: %d\n", totalSize);
    printf("Bytes per integer: %d\n", oneElementSize);
    printf("Calculated number of elements: %d\n", numberOfElements);

    return 0;
}
