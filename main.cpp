// main.cpp file milyas0078
#include <iostream>
#include "Student.h"
using namespace std;
int main() {
	cout<<"........................................................\n";
    // Obj 1  by default constructor
    Student s1;
   s1.displayInfo();
   s1.calGrade();
    cout <<endl;
    cout<<"........................................................\n";
    // Obj 2 Parameterised const....
    Student s2("Miksi", 20, 101, 3.6);
    s2.displayInfo();
    s2.calGrade();
    cout <<endl;
    // Obj 3  using seter
    Student s3("Ayesha", 22, 102);
    s3.setGpa(3.9);
    s3.displayInfo();
    s3.calGrade();
// Obj 4 using setter  and 2 parameter constructor
    Student s4("sofi", 22);
    s4.setGpa(2.9);
    s4.setRollno(103);
    s3.displayInfo();
    s3.calGrade();  
    cout << "\nprogram Ended! coded by MIKSI.\n";
    cout<<"........................................................\n";
    return 0;
}
