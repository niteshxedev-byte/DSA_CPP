#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

// Jump search requires the input array to be sorted in ascending order.
// Time complexity: O(sqrt(n)), Space complexity: O(1)
int jumpSearch(const std::vector<int>& arr, int target) {
    int n = static_cast<int>(arr.size());
    if (n == 0) {
        return -1;
    }

    int jump = static_cast<int>(std::sqrt(n));
    int prev = 0;
    int step = jump;

    // Jump ahead in blocks of size sqrt(n) until we find a block that may contain target
    while (arr[std::min(step, n) - 1] < target) {
        prev = step;
        if (prev >= n) {
            return -1;
        }
        step += jump;
    }

    // Perform linear search within the identified block [prev, min(step, n) - 1]
    int blockEnd = std::min(step, n);
    while (prev < blockEnd && arr[prev] < target) {
        ++prev;
    }

    if (prev < blockEnd && arr[prev] == target) {
        return prev;
    }

    return -1;
}

int main() {
    std::vector<int> arr = {2, 3, 4, 10, 40, 55, 70, 88, 100};
    int target = 55;

    int index = jumpSearch(arr, target);
    if (index != -1) {
        std::cout << "Element found at index " << index << '\n';
    } else {
        std::cout << "Element not found\n";
    }

    return 0;
}
