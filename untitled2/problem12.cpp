#include <iostream>

int main() {
    int totalStudents = 241;
    int totalGroups = 11;
    int baseStudents = totalStudents / totalGroups;
    int remainder = totalStudents % totalGroups;
    int studentsInFirstGroup = baseStudents;
    if (1 <= remainder) {
        studentsInFirstGroup++;
    }
    int studentsInLastGroup = baseStudents;
    if (totalGroups <= remainder) {

    } else if (totalGroups - 1 < remainder) {

    }

    // A simpler way to determine the students in the last group, given the problem's constraints
    int studentsInLastGroupSimple = baseStudents;
    if (remainder > 0) {
        studentsInLastGroupSimple++;
    }

    std::cout << "Total Students: " << totalStudents << std::endl;
    std::cout << "Total Groups: " << totalGroups << std::endl;
    std::cout << "Number of students in the first group: " << studentsInFirstGroup << std::endl;
    std::cout << "Number of students in the last group: " << studentsInLastGroupSimple << std::endl;

    return 0;
}