#include "student.h"
#include <iostream>
#include <vector>

// مصفوفة لتخزين الطلاب مؤقتاً في الذاكرة
std::vector<Student> studentList;

// 1. دالة إضافة طالب جديد
void addStudent() {
    int id, age;
    std::string name, course;

    std::cout << "\n--- Add New Student ---\n";
    std::cout << "Enter Student ID: ";
    std::cin >> id;
    
    // التحقق من عدم تكرار الرقم التعريفي
    for (const auto& s : studentList) {
        if (s.id == id) {
            std::cout << "Error: Student ID already exists!\n";
            return;
        }
    }

    std::cin.ignore(); // لتنظيف بفر الإدخال
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Age: ";
    std::cin >> age;
    std::cin.ignore();
    std::cout << "Enter Course: ";
    std::getline(std::cin, course);

    // إنشاء كائن الطالب وإضافته للمصفوفة
    Student newStudent(id, name, age, course);
    studentList.push_back(newStudent);
    std::cout << "Student added successfully!\n";
}

// 2. دالة عرض جميع الطلاب
void displayStudents() {
    std::cout << "\n--- Display All Students ---\n";
    if (studentList.empty()) {
        std::cout << "No students found in the system.\n";
        return;
    }

    for (const auto& s : studentList) {
        std::cout << "ID: " << s.id 
                  << " | Name: " << s.name 
                  << " | Age: " << s.age 
                  << " | Course: " << s.course << "\n";
    }
}

// 3. دالة البحث عن طالب بواسطة المعرف (ID)
void searchStudent() {
    std::cout << "\n--- Search Student ---\n";
    if (studentList.empty()) {
        std::cout << "System is empty.\n";
        return;
    }

    int id;
    std::cout << "Enter Student ID to search: ";
    std::cin >> id;

    for (const auto& s : studentList) {
        if (s.id == id) {
            std::cout << "Student Found:\n";
            std::cout << "ID: " << s.id << "\nName: " << s.name << "\nAge: " << s.age << "\nCourse: " << s.course << "\n";
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}

// 4. دالة تحديث بيانات طالب
void updateStudent() {
    std::cout << "\n--- Update Student Information ---\n";
    int id;
    std::cout << "Enter Student ID to update: ";
    std::cin >> id;

    for (auto& s : studentList) {
        if (s.id == id) {
            std::cin.ignore();
            std::cout << "Enter New Name: ";
            std::getline(std::cin, s.name);
            std::cout << "Enter New Age: ";
            std::cin >> s.age;
            std::cin.ignore();
            std::cout << "Enter New Course: ";
            std::getline(std::cin, s.course);
            std::cout << "Student information updated successfully!\n";
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}

// 5. دالة حذف طالب
void deleteStudent() {
    std::cout << "\n--- Delete Student ---\n";
    int id;
    std::cout << "Enter Student ID to delete: ";
    std::cin >> id;

    for (auto it = studentList.begin(); it != studentList.end(); ++it) {
        if (it->id == id) {
            studentList.erase(it); // حذف الطالب من الـ vector
            std::cout << "Student deleted successfully!\n";
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}