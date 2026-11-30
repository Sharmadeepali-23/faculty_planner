
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Faculty Class
class Faculty {
    string name;
    string expertise;
    const int maxWeeklyLoad;
    int currentLoad;
    string assignedCourses[20];
    int courseCount;

public:
    // Constructor
    Faculty() : maxWeeklyLoad(16), currentLoad(0),
                courseCount(0) {}

    // Set faculty details
    void setDetails(string n, string e) {
        name = n;
        expertise = e;
    }

    // Check expertise
    bool hasExpertise(string e) const {
        return expertise == e;
    }

    // Assign course
    void assignCourse(string course, int hours) {
        if (currentLoad + hours > maxWeeklyLoad) {
            throw overflow_error("Maximum workload exceeded!");
        }

        currentLoad += hours;
        assignedCourses[courseCount++] = course;
    }

    // Const function to display workload
    void display() const {
        cout << "\nFaculty Name: " << name;
        cout << "\nExpertise: " << expertise;
        cout << "\nCurrent Load: " << currentLoad << " hours";
        cout << "\nMaximum Load: " << maxWeeklyLoad << " hours";

        cout << "\nAssigned Courses: ";
        if (courseCount == 0)
            cout << "None";

        for (int i = 0; i < courseCount; i++) {
            cout << "\n - " << assignedCourses[i];
        }

        cout << "\n-----------------------------\n";
    }
};

// Course Class
class Course {
public:
    string courseName;
    string requiredExpertise;
    int hours;

    void getDetails() {
        cout << "\nEnter Course Name: ";
        getline(cin >> ws, courseName);

        cout << "Enter Required Expertise: ";
        getline(cin >> ws, requiredExpertise);

        cout << "Enter Weekly Hours: ";
        cin >> hours;
    }
};

// Workload Planner Class
class WorkloadPlanner {
    Faculty faculty[5];  // Array of 5 Faculty objects

public:
    // Input faculty details
    void inputFaculty() {
        cout << "\n--- Enter Faculty Details ---\n";

        for (int i = 0; i < 5; i++) {
            string name, expertise;

            cout << "\nFaculty " << i + 1 << endl;

            cout << "Enter Name: ";
            getline(cin >> ws, name);

            cout << "Enter Expertise: ";
            getline(cin >> ws, expertise);

            faculty[i].setDetails(name, expertise);
        }
    }

    // Allocate courses
    void allocateCourse() {
        Course c;
        c.getDetails();

        if (c.hours <= 0) {
            cout << "Invalid course hours!\n";
            return;
        }

        bool expertiseFound = false;
        bool allocated = false;

        for (int i = 0; i < 5; i++) {

            if (faculty[i].hasExpertise(c.requiredExpertise)) {
                expertiseFound = true;

                try {
                    faculty[i].assignCourse(c.courseName, c.hours);

                    cout << "\nCourse allocated successfully!\n";
                    allocated = true;
                    break;
                }
                catch (const overflow_error &e) {
                    cout << "\n" << e.what() << endl;
                }
            }
        }

        if (!allocated) {
            if (!expertiseFound)
                cout << "\nNo faculty with matching expertise found!\n";
            else
                cout << "\nCourse could not be allocated due to workload limit.\n";
        }
    }

    // Print final load sheet
    void printLoadSheet() const {
        cout << "\n========== FACULTY LOAD SHEET ==========\n";

        for (int i = 0; i < 5; i++) {
            faculty[i].display();
        }
    }
};

// Main Function
int main() {
    WorkloadPlanner planner;
    int choice;

    planner.inputFaculty();

    do {
        cout << "\n===== FACULTY WORKLOAD PLANNER =====";
        cout << "\n1. Allocate Course";
        cout << "\n2. Print Load Sheet";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                planner.allocateCourse();
                break;

            case 2:
                planner.printLoadSheet();
                break;

            case 3:
                cout << "\nThank you!\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
