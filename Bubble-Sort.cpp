#include <bits/stdc++.h>
using namespace std;

int main() {
int n;
cout << "Enter size: ";
cin >> n;

```
int arr[n];
cout << "Enter elements:\n";
for(int i = 0; i < n; i++) cin >> arr[i];

int order;
cout << "1. Ascending  2. Descending: ";
cin >> order;

for(int i = 0; i < n-1; i++) {
    for(int j = 0; j < n-i-1; j++) {
        if(order == 1) {
            if(arr[j] > arr[j+1])
                swap(arr[j], arr[j+1]);
        } else {
            if(arr[j] < arr[j+1])
                swap(arr[j], arr[j+1]);
        }
    }
}

cout << "Sorted array:\n";
for(int i = 0; i < n; i++) cout << arr[i] << " ";
```

}
