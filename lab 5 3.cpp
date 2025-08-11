#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    int choice, value;
    while (1) {
        cout << "\n** Queue **\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display Front\n";
        cout << "4. Display Rear\n";
        cout << "5. Exit\n";
        cout << "Enter your option: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value enqueue: ";
                cin >> value;
                q.push(value);
                break;

            case 2:
                if (!q.empty()) {
                    q.pop();
                } else {
                    cout << "Queue is empty\n";
                }
                break;

            case 3:
                if (!q.empty()) {
                    cout << "Front element: " << q.front() << endl; 
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 4:
                if (!q.empty()) {
                    cout << "Rear element: " << q.back() << endl;
                } else {
                    cout << "Queue is empty.\n";
                }
                break;

            case 5:
                cout << "Exiting program....\n";
                return 0;

            default:
                cout << "Invalid option...\n";
        }
    }

    return 0;
}
