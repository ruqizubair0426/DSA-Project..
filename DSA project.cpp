#include <iostream>
using namespace std;

struct Student {
    int studentNo;
    string name;
    float marks;
};

Student students[50];
int countStd = 0;

struct Stack {

    Student arr[50];
    int top;

    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == 49;
    }

    void push(Student s) {

        if (isFull()) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        arr[++top] = s;
    }

    void pop() {

        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << "Popped: " << arr[top].name << endl;
        top--;
    }

    void peek() {

        if (isEmpty()) {
            cout << "Stack Empty!" << endl;
            return;
        }

        cout << "Top (Latest): " << arr[top].name << endl;
    }

    void back() {

        if (isEmpty()) {
            cout << "Stack Empty!" << endl;
            return;
        }

        cout << "Bottom (Oldest): " << arr[0].name << endl;
    }
};

Stack st;

void addStudent() {

    Student s;

    cout << "Enter Student No: ";
    cin >> s.studentNo;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Marks: ";
    cin >> s.marks;

    if (s.marks < 0 || s.marks > 100) {

        cout << "Invalid Marks!" << endl;
        return;
    }

    students[countStd++] = s;

    st.push(s);

    cout << "Student Added Successfully!" << endl;
}

void display() {

    if (countStd == 0) {

        cout << "No Students Found!" << endl;
        return;
    }

    cout << "------ STUDENTS RECORD ------" << endl;

    for (int i = 0; i < countStd; i++) {

        cout << "Student No: " << students[i].studentNo << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Marks: " << students[i].marks << endl;
    }
}
void updateStudent() {
    int id;
    cout << "Enter Student ID to Update: ";
    cin >> id;
    for (int i = 0; i < countStd; i++) {
        if (students[i].studentNo == id) {
            cout << "Enter New Name: ";
            cin >> students[i].name;

            cout << "Enter New Marks: ";
            cin >> students[i].marks;

            if (students[i].marks < 0 || students[i].marks > 100) {

                cout << "Invalid Marks!" << endl;
                return;
            }
            cout << "Student Updated Successfully!" << endl;
            return;
        }
    }

    cout << "Student Not Found!" << endl;
}

void sortStudents() {

    if (countStd == 0) {

        cout << "No Students Available!" << endl;
        return;
    }

    cout << "Before Sorting:" << endl;
    display();

    for (int i = 0; i < countStd - 1; i++) {

        for (int j = 0; j < countStd - i - 1; j++) {

            if (students[j].marks > students[j + 1].marks) {

                swap(students[j], students[j + 1]);
            }
        }
    }
    cout << "After Sorting:" << endl;
    display();
}
void linearSearch() {

    int id;

    cout << "Enter Student ID to Search: ";
    cin >> id;

    for (int i = 0; i < countStd; i++) {

        if (students[i].studentNo == id) {

            cout << "Student Found!" << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Marks: " << students[i].marks << endl;

            return;
        }
    }

    cout << "Student Not Found!" << endl;
}

void stackMenu() {

    int ch;

    do {

        cout << "------ STACK MENU ------" << endl;

        cout << "1. Push (New Student)" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek (Top)" << endl;
        cout << "4. Back (Bottom)" << endl;
        cout << "0. Exit Stack Menu" << endl;

        cout << "Enter Choice: ";
        cin >> ch;

        if (ch == 1) {

            Student s;

            cout << "Enter Student No: ";
            cin >> s.studentNo;

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Marks: ";
            cin >> s.marks;

            if (s.marks < 0 || s.marks > 100) {

                cout << "Invalid Marks!" << endl;
            }

            else {

                st.push(s);

                cout << "Student Pushed Successfully!" << endl;
            }
        }

        else if (ch == 2) {

            st.pop();
        }

        else if (ch == 3) {

            st.peek();
        }

        else if (ch == 4) {

            st.back();
        }

    } while (ch != 0);
}

void showTopper() {

    if (countStd == 0) {

        cout << "No Students Available!" << endl;
        return;
    }

    Student top = students[0];

    for (int i = 1; i < countStd; i++) {

        if (students[i].marks > top.marks) {

            top = students[i];
        }
    }

    cout << "------ TOPPER ------" << endl;

    cout << "Name: " << top.name << endl;
    cout << "Marks: " << top.marks << endl;
}

void showWorst() {

    if (countStd == 0) {

        cout << "No Students Available!" << endl;
        return;
    }

    Student worst = students[0];

    for (int i = 1; i < countStd; i++) {

        if (students[i].marks < worst.marks) {

            worst = students[i];
        }
    }

    cout << "------ WORST STUDENT ------" << endl;

    cout << "Name: " << worst.name << endl;
    cout << "Marks: " << worst.marks << endl;
}

void showAverage() {

    if (countStd == 0) {

        cout << "No Students Available!" << endl;
        return;
    }

    float sum = 0;

    for (int i = 0; i < countStd; i++) {

        sum += students[i].marks;
    }

    float avg = sum / countStd;

    cout << "Average Marks: " << avg << endl;
}

int main() {
    int choice;
    do {
        cout << "========== MENU ==========" << endl;

        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Update Student" << endl;
        cout << "4. Sort Students" << endl;
        cout << "5. Search Student" << endl;
        cout << "6. Stack Menu" << endl;
        cout << "7. Show Topper" << endl;
        cout << "8. Show Average" << endl;
        cout << "9. Show Worst Student" << endl;
        cout << "10. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {

            addStudent();
        }

        else if (choice == 2) {

            display();
        }

        else if (choice == 3) {

            updateStudent();
        }

        else if (choice == 4) {

            sortStudents();
        }

        else if (choice == 5) {

            linearSearch();
        }

        else if (choice == 6) {

            stackMenu();
        }

        else if (choice == 7) {

            showTopper();
        }

        else if (choice == 8) {

            showAverage();
        }

        else if (choice == 9) {

            showWorst();
        }

    } while (choice != 10);

    cout << "Thank You !" << endl;

    return 0;
}