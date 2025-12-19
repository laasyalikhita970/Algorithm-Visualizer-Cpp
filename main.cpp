#include <iostream>
#include <vector>
using namespace std;

// Bubble Sort 
void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);

                
                cout << "Step: ";
                for(int x : arr)
                    cout << x << " ";
                cout << endl;
            }
        }
    }
}

// Linear Search
int linearSearch(vector<int>& arr, int target) {
    for(int i = 0; i < arr.size(); i++) {
        if(arr[i] == target)
            return i;
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int choice;
    cout << "\n1. Bubble Sort\n2. Linear Search\nEnter choice: ";
    cin >> choice;

    if(choice == 1) {
        cout << "Before Sorting: ";
        for(int x : arr) cout << x << " ";
        cout << endl;

        bubbleSort(arr);

        cout << "After Sorting: ";
        for(int x : arr) cout << x << " ";
        cout << endl;
    }
    else if(choice == 2) {
        int target;
        cout << "Enter element to search: ";
        cin >> target;
        int index = linearSearch(arr, target);
        if(index != -1)
            cout << "Element found at index " << index << endl;
        else
            cout << "Element not found" << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
