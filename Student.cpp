// student.cpp filee
#include <iostream>
#include "Student.h"
using namespace std;
// default Constructor defination
Student::Student() {
    name = "Unknown"; age = 0; rollno = 0; gpa = 0.0;
    cout << "Default constructor called!\n";
}
// parameterized constructor
Student::Student(string n, int a, int r, float g) {
    name = n;  age = a; rollno = r; gpa = g;
    cout << "Parameterised constructor called for:\t " << getName() << ".\n";
}

//2 parameter constructor defination
Student::Student(string n, int a) {
    name = n; age = a;
    cout << "2 Parameterised constructor called for:\t " << getName() << ".\n";
}
// destructor
Student::~Student() {
    cout << "Destructor calleded for obj:\t " << getName() << " deleted!.\n";
}
// setter 
void Student::setName(string n) {
 name = n; }
void Student::setAge(int a) { 
age = a;  }
void Student::setRollno(int r) { 
rollno = r; }
void Student::setGpa(float g) { 
gpa = g; }
// getter 
string Student::getName(){ 
return name; }
int Student::getAge(){ 
return age; }
int Student::getRollno(){ 
return rollno; }
float Student::getGpa(){ 
return gpa; }

// dsplay Information abstraction
void Student::displayInfo(){
    cout << "Name: " << getName()<< "\n Age: " << getAge()<< "\n Roll No: " << getRollno()<< "\nGPA: " << getGpa() << endl;
             
}
// grade calculating abstrection
void Student::calGrade(){
    char grade;
    if (getGpa() >= 3.5){
	 grade = 'A';
	 }else if(getGpa() >= 3.0) {
	 	grade = 'B';
	 } else if (getGpa() >= 2.5){
	 	grade = 'C';
	 }else if (getGpa() >= 2.0){
	 	    grade = 'D';
	 }else {
	 	grade = 'F';
	 }
     cout << "Grade for:\t " << getName() << ": is:\t " << grade << endl;     
}
