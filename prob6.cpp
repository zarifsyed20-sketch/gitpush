#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 2, 3, 3, 3, 4, 4};
    int size = sizeof(arr)/sizeof(arr[0]);

    int most_frequent = arr[0];
    int max_count = 0;

    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > max_count) {
            max_count = count;
            most_frequent = arr[i];
        }
    }

    cout << "Most frequent element: " << most_frequent << endl;
    return 0;
}
