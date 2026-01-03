#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() {
        cout << id << "\t" << name << "\t" << salary << endl;
    }
};

int main() {
    vector<Employee> emp;
    int choice;

    do {
        cout << "\n===== Employee Record Saver =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Save to File\n";
        cout << "3. Load from File\n";
        cout << "4. Display Employees\n";
        cout << "0. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {
            Employee e;
            e.input();
            emp.push_back(e);
        }
        else if (choice == 2) {
            ofstream fout("employee.txt");
            for (auto e : emp) {
                fout << e.id << " " << e.name << " " << e.salary << endl;
            }
            fout.close();
            cout << "Data Saved Successfully!\n";
        }
        else if (choice == 3) {
            emp.clear();
            ifstream fin("employee.txt");
            Employee e;
            while (fin >> e.id >> e.name >> e.salary) {
                emp.push_back(e);
            }
            fin.close();
            cout << "Data Loaded Successfully!\n";
        }
        else if (choice == 4) {
            cout << "\nID\tName\tSalary\n";
            for (auto e : emp)
                e.display();
        }

    } while (choice != 0);

    return 0;
}
