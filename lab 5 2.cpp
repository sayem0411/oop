#include <iostream>
#include <vector>
using namespace std;

class LinkedList {
    vector<int>v;

public:
    void push_back(int val) {
        v.push_back(val);
    }
     bool empty(){
        return v.empty();
    }


    void push_front(int val) {
        v.insert(v.begin(), val);
    }

    void pop_back() {
        if (!v.empty()) {
            v.pop_back();
        } else {
            cout << "List is empty!" << endl;
        }
    }

    void pop_front() {
        if (!v.empty()) {
            v.erase(v.begin());
        } else {
            cout <<"List is empty" << endl;
        }
    }

    void insert_at(int index, int val) {
        if (index >= 0 && index <= v.size()) {
            v.insert(v.begin() + index, val);
        } else {
            cout << "Invalid index!" << endl;
        }
    }

    void erase_at(int index) {
        if (index >= 0 && index < v.size()) {
            v.erase(v.begin() + index);
        } else {
            cout << "Invalid index" << endl;
        }
    }

    void update(int index, int val) {
        if (index >= 0 && index < v.size()) {
            v[index] = val;
        } else {
            cout << "Invalid index!" << endl;
        }
    }

    void search(int val) {
        for (int i = 0; i < v.size();i++) {
            if (v[i] == val) {
                cout << "Element found at index: " << i << endl;
                return;
            }
        }
        cout << "Element not found..." << endl;
    }

    void display() {
        if (v.empty()) {
            cout << "List is empty" << endl;
            return;
        }
        cout <<"Linked List: ";
        for (int x : v) {
            cout << x << " ";
        }
        cout << endl;
    }
};

int main() {
    LinkedList list;
    int choice, val, pos;

    while (1) {
        cout << "\n** Linked List **\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. Update\n";
        cout << "4. Search\n";
        cout << "5. Exit\n";
        cout << "Enter your option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "1. push back\n2. push front\n3. insert at position\n";
                cout << "Enter your option: ";
                cin >> pos;
                cout << "Enter value: ";
                cin >> val;
                if (pos == 1) list.push_back(val);
                else if (pos == 2) list.push_front(val);
                else if (pos == 3) {
                    cout << "Enter position: ";
                    cin >> pos;
                    list.insert_at(pos, val);
                } else cout << "Invalid" << endl;
                break;

           case 2:
    if (list.empty()){
        break;
    } else{
        cout << "1. pop back\n2. pop front\n3. erase position\n";
        cout << "Enter your option: ";
        cin >> pos;
        if (pos == 1) list.pop_back();
        else if (pos == 2) list.pop_front();
        else if (pos == 3) {
            cout << "Enter position erase: ";
            cin >> pos;
            list.erase_at(pos);
        } else cout << "Invalid" << endl;
    }
    break;

            case 3:
                cout << "Enter positio update: ";
                cin >> pos;
                cout << "Enter new value: ";
                cin >> val;
                list.update(pos,val);
                break;

            case 4:
                cout << "Enter value to search: ";
                cin >> val;
                list.search(val);
                break;

            case 5:
                cout << "Exiting..." << endl;
                return 0;

            default:
                cout << "Invalid choice" << endl;
        }

        list.display();
    }

    return 0;
}
