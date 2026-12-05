#include <iostream>
#include <vector>
#include <algorithm>

int binarySearch(const std::vector<int>& arr, int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int exponentialSearch(const std::vector<int>& arr, int target) {
    int n = arr.size();
    if (n == 0) return -1;

    // Check the first element directly
    if (arr[0] == target) return 0;

    // Find the range by doubling the index
    int i = 1;
    while (i < n && arr[i] <= target) {
        i *= 2;
    }

    // Perform binary search between the previous bound (i / 2) and min(i, n - 1)
    return binarySearch(arr, i / 2, std::min(i, n - 1), target);
}

int main() {
    std::vector<int> arr = {2, 3, 4, 10, 40, 55, 70, 88, 100};
    int target = 55;

    int index = exponentialSearch(arr, target);
    if (index != -1) {
        std::cout << "Element found at index " << index << '\n';
    } else {
        std::cout << "Element not found\n";
    }

    return 0;
}
