#include <iostream>

using namespace std;

void findLeaders(int arr[], int n) {
    if (n <= 0) return;

    // The rightmost element is always a leader
    int max_from_right = arr[n - 1];
    cout << max_from_right << " ";

    // Scan from the second-to-last element
    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] >= max_from_right) {
            max_from_right = arr[i];
            cout << max_from_right << " ";
        }
    }
    cout << endl;
}

int main() {
    int arr[100];
    int n;

    cout << "Enter the number of elements (max 100): ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid size." << endl;
        return 1;
    }

    cout << "Enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "The leaders are: ";
    findLeaders(arr, n);

    return 0;
}
