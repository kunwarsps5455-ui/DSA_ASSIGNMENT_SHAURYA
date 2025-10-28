#include <iostream>

using namespace std;

#define MAX_SIZE 100

// --- Array-based Stack Implementation ---
class Stack {
private:
    int arr[MAX_SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    int push(int x) {
        if (top >= (MAX_SIZE - 1)) {
            return 0; // 0 for false (Overflow)
        }
        arr[++top] = x;
        return 1; // 1 for true
    }

    int pop() {
        if (top < 0) {
            return -1; // -1 as error (Underflow)
        }
        return arr[top--];
    }

    int peek() {
         if (top < 0) {
            return -1; // -1 as error
        }
        return arr[top];
    }

    int isEmpty() {
        return (top < 0) ? 1 : 0; // 1 for true, 0 for false
    }
};

// --- Next Greater Element Logic ---
int main() {
    int arr[MAX_SIZE];
    int results[MAX_SIZE];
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

    Stack indexStack;
    indexStack.push(0); // Push the first index

    for (int i = 1; i < n; i++) {
        while (indexStack.isEmpty() == 0 && arr[i] > arr[indexStack.peek()]) {
            results[indexStack.pop()] = arr[i];
        }
        indexStack.push(i);
    }

    // Elements left in stack have no NGE
    while (indexStack.isEmpty() == 0) {
        results[indexStack.pop()] = -1;
    }

    cout << "Original -> NGE" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " -> " << results[i] << endl;
    }

    return 0;
}
