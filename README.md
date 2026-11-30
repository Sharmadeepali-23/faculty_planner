# Faculty Workload Distribution Planner

## About the Project
The **Faculty Workload Distribution Planner** is a console-based C++ application that helps distribute courses among 5 faculty members based on their expertise and available weekly working hours.

The program checks the faculty member's expertise before assigning a course and ensures that their total weekly workload does not exceed the maximum limit of 16 hours.

## Objectives
- To distribute courses among faculty members.
- To assign courses according to faculty expertise.
- To maintain a record of faculty workload.
- To prevent faculty members from exceeding their maximum weekly working hours.
- To display the final faculty workload sheet.

## Technologies Used
- **Programming Language:** C++
- **Application Type:** Console-Based Application
- **Compiler:** GCC (G++)

## OOP Concepts Used

This project demonstrates the following Object-Oriented Programming concepts:

1. **Classes and Objects:** Used to organize faculty, course, and workload planner data.
2. **Array of Objects:** Stores details of 5 faculty members using `Faculty faculty[5]`.
3. **Constructors:** Initializes the faculty workload and other data members.
4. **Constant Members:** The maximum weekly workload is fixed at 16 hours using a constant data member.
5. **Const Functions:** Used to display faculty details and check expertise without modifying object data.
6. **Exception Handling:** Uses `try`, `catch`, and `throw` to handle workload limit errors.

## Main Features

- Enter details of 5 faculty members.
- Store faculty name and area of expertise.
- Allocate courses according to faculty expertise.
- Enter weekly teaching hours for each course.
- Automatically calculate the current workload.
- Prevent allocation if the maximum workload exceeds 16 hours.
- Display the final faculty workload sheet.

## How the Program Works

1. The user enters the name and expertise of 5 faculty members.
2. The program displays a menu with three options:
   - Allocate Course
   - Print Load Sheet
   - Exit
3. When allocating a course, the user enters the course name, required expertise, and weekly hours.
4. The program searches for a faculty member with matching expertise.
5. It checks whether the faculty member has enough available workload capacity.
6. If the workload limit is not exceeded, the course is successfully allocated.
7. If the workload exceeds 16 hours, an exception is generated.
8. The user can print the final faculty workload sheet.

## Maximum Workload Rule

Each faculty member can have a maximum of **16 teaching hours per week**.

Example:

- First Course: 5 hours
- Second Course: 6 hours
- Total Workload: 11 hours

The remaining workload capacity is 5 hours.

If another course requires 7 hours, the program rejects the allocation because it would exceed the maximum limit.

## How to Run the Program

### Step 1: Clone the Repository

```bash
git clone https://github.com/Sharmadeepali-23/faculty_planner.cpp.git
```

### Step 2: Open the Project Folder

```bash
cd faculty_planner.cpp
```

### Step 3: Compile the Program

```bash
g++ faculty_planner.cpp -o faculty_planner
```

### Step 4: Run the Program

For Windows:

```bash
.\faculty_planner
```

## Sample Menu Output

```text
===== FACULTY WORKLOAD PLANNER =====

1. Allocate Course
2. Print Load Sheet
3. Exit

Enter your choice:
```

## Learning Outcomes

Through this project, I learned:

- How to implement classes and objects in C++.
- How to use arrays of objects.
- How constructors initialize data members.
- How constant members and const functions work.
- How to implement exception handling.
- How to develop a menu-driven console application.

## Conclusion

The Faculty Workload Distribution Planner is a simple C++ project that demonstrates important OOP concepts through a practical real-world application. It makes faculty course allocation easier by considering expertise and weekly workload limits.

---

**Project Type:** Mini Project  
**Language:** C++  
**Application:** Console-Based
