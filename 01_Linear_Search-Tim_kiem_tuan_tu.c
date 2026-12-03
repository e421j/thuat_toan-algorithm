#include <stdio.h>
 
// Ham tim kiem tuan tu
int linearSearch(const int arr[], int n, int target) {
 
    // Duyet qua tung phan tu trong mang
    for (int i = 0; i < n; i++) {
 
        // So sanh phan tu hien tai voi target
        if (arr[i] == target) {
            return i;
        }
    }
 
    // Khong tim thay
    return -1;
}
 
int main(void) {
 
    int arr[] = {12, 5, 8, 20, 15, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 20;
 
    int result = linearSearch(arr, n, target);
 
    if (result != -1) {
        printf("Tim thay %d tai index %d\n", target, result);
        printf("Vi tri trong mang: %d\n", result + 1);
    }
    else {
        printf("Khong tim thay %d\n", target);
    }
 
    return 0;
}