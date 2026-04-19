#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int choice, value;

    while (true) {
        cout << "\n1.Push 2.Pop 3.Display 4.Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            v.push_back(value);
        } else if (choice == 2) {
            if (v.empty())
                cout << "Vector is empty\n";
            else
                v.pop_back();
        } else if (choice == 3) {
            for (int i = 0; i < v.size(); i++)
                cout << v[i] << " ";
            cout << endl;
        } else if (choice == 4) {
            break;
        }
    }
    return 0;
}