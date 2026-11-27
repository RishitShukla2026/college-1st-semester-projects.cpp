#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int item; 
    cin >> item;
    
    int beg = 0;
    int end = n - 1;
    int mid;
    bool found = false; 

    while (beg <= end) {
        mid = beg + (end - beg) / 2; 
        
        if (arr[mid] == item) { // 2. 
            cout << "Found at position " << mid + 1 << endl;
            found = true;
            break; 
        } 
        else if (arr[mid] > item) {
            end = mid - 1;
        } 
        else {
            beg = mid + 1;
        }
    }

    
    if (!found) {
        cout << "Not found" << endl;
    }

    return 0;
}

	
