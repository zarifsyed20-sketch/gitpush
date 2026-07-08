#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;

    int arr[size];
    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int min_val = arr[0], max_val = arr[0];
    for(int i = 1; i < size; i++) {
        min_val = min(min_val, arr[i]);
        max_val = max(max_val, arr[i]);
    }

    cout << "Difference: " << (max_val - min_val) << endl;

    return 0;
}
