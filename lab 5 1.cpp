#include <iostream>
#include <vector>
using namespace std;

class Stack {
    vector<int> v;

public:
    void push(int val){
        v.push_back(val);
    }

    void pop() {
        if (!v.empty()){
            v.pop_back();
        } else {
            cout<<"Stack is already empty"<< endl;
        }
    }

    int top(){
        if (!v.empty()) {
            return v.back();
        } else {
            cout <<"Stack is empty"<< endl;
            return -1;
        }
    }
    bool empty(){
        return v.empty();
    }

    void display(){
        if (empty()){
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Stack element: ";
        for (int i = v.size()-1; i >= 0; i--) {
            cout << v[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    Stack s;
    int choice, value;
    while (1) {
        cout << "\n** Stack **" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display()" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                break;
            case 2:
                s.pop();
                break;
            case 3:
                if (s.empty()!=0) {
                    cout << "Top element: " << s.top() << endl;
                }
                s.display();
                break;
            case 4:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Invalid option..." << endl;
        }
    }

    return 0;
}
