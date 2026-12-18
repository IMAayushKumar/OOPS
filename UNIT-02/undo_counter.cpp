#include <iostream>
using namespace std;

class UndoBox {
private:
    int arr[5];
    int top;

public:
    UndoBox() : top(-1) {}

    void push() {
        if (top == 4) {
            cout << "Undo box is full.";
            return;
        }

        int action;
        cout << "Enter action number: ";
        cin >> action;
        arr[++top] = action;
        cout << "Action added.";8
    }

    void peek() const {
        if (top == -1) {
            cout << "Nothing to undo\n";
        }

        cout << "Next action to undo: " << arr[top] << '\n';
    }

    void pop() {
        if (top == -1) {
            cout << "Nothing to undo\n";
            return;
        }

        cout << "Undoing action: " << arr[top--] << '\n';
    }

    void display()  {
        if (top == -1) {
            cout << "Undo box is empty.\n";
            return;
        }

        cout << "Actions in the undo box (newest first): ";
        for (int index = top; index >= 0; --index) {
            cout << arr[index] << ' ';
        }
        cout << '\n';
    }
};

int main() {
    UndoBox box;
    int choice;

    do {
        cout << "\n1. Add action\n"
             << "2. Undo action\n"
             << "3. Check next undo\n"
             << "4. Display undo box\n"
             << "0. Exit\n"
             << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                box.push();
                break;
            case 2:
                box.pop();
                break;
            case 3:
                box.peek();
                break;
            case 4:
                box.display();
                break;
            case 0:
                cout << "Exiting.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}
