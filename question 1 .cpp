#include <iostream>

using namespace std;

int main() {
    int nums[] = {109, 99, 23, 45, 23, 2, 5, 1};
    int n = 8;

    // Bubble Sort Algorithm
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (nums[j] > nums[j + 1]) {
                // Swap numbers
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    cout << "Numbers in ascending order:\n";
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    return 0;
}