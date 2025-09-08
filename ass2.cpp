/*● Create a lecture management System
Make sure each business logic is denoted with appropriate comments and
make your code interactive and represent clean and clear output on your
console screen.
Adhere to the coding principles
Define a class to represent lecture details. Include the following members and the
program should handle at least details of 5 lecturers.
Data members:
a) Name of the lecturer
b) Name of the subject
c) Name of course
d) Number of lecturers
Data functions:
a) To assign initial values
b) To add a lecture details
c) To display name and lecture details
Make sure you have to use constructor concept in it
Make sure all naming conversion properly mention in this project work
Make sure all method name
Use class and object concepts
Upload all features in develop branch after completion all features
merge it with the main branch.*/
#include <iostream>
#include <string>
using namespace std;


class Lecture {
private:
    
    string lecturerName;
    string subjectName;
    string courseName;
    int numberOfLectures;

public:
    
    Lecture() {
        lecturerName = "Not Assigned";
        subjectName = "Not Assigned";
        courseName = "Not Assigned";
        numberOfLectures = 0;
    }

    
    Lecture(string lecName, string subName, string course, int numLectures) {
        lecturerName = lecName;
        subjectName = subName;
        courseName = course;
        numberOfLectures = numLectures;
    }

    
    void addLectureDetails(string lecName, string subName, string course, int numLectures) {
        lecturerName = lecName;
        subjectName = subName;
        courseName = course;
        numberOfLectures = numLectures;
    }

    
    void displayLectureDetails() {
        
        cout << "\n Lecturer Name     : " << lecturerName;
        cout << "\n Subject Name      : " << subjectName;
        cout << "\n Course Name       : " << courseName;
        cout << "\n Number of Lectures: " << numberOfLectures;
        
    }
};


int main() {
    const int MAX_LECTURES = 5;  
    Lecture lectures[MAX_LECTURES];  

    
    
    for (int i = 0; i < MAX_LECTURES; i++) {
        string lecName, subName, course;
        int numLectures;

        cout << "\nEnter details for Lecturer " << i + 1 << ":\n";
        cout << "Enter Lecturer Name     : ";
        getline(cin, lecName);
        cout << "Enter Subject Name      : ";
        getline(cin, subName);
        cout << "Enter Course Name       : ";
        getline(cin, course);
        cout << "Enter Number of Lectures: ";
        cin >> numLectures;
        cin.ignore(); 

        
        lectures[i].addLectureDetails(lecName, subName, course, numLectures);
    }

    
    
    for (int i = 0; i < MAX_LECTURES; i++) {
        lectures[i].displayLectureDetails();
    }

   
    return 0;
}