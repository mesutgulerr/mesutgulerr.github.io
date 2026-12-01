#include "functions.hpp"
#include <stdexcept>

int sumArray(const int arr[], int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum;
}

int findMax(const int arr[], int n) {
    int num = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > num) {
            num = arr[i];
        }
    }

    return num;
}

void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int temp = arr[right];
        arr[right] = arr[left];
        arr[left] = temp;

        left++;
        right--;
    }
}

bool isSorted(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }

    return true;
}

int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray(arr, n);
    int num = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] * n > sum) {
            num++;
        }
    }

    return num;
}
