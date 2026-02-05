#include<iostream>
using namespace std;

int main()
{
    // student 1
    string name1 ;
    int id1 ;
    float grade1 ;

    cout << "enter student name 1 " << endl;
	cin >> name1 ;
	cout << "enter id 1" << endl ;
	cin >> id1 ;
	cout << "enter grade 1" << endl ;
	cin >> grade1 ;


	 // student 2
    string name2 ;
    int id2 ;
    float grade2 ;

    cout << "enter student name 2 " << endl;
	cin >> name2 ;
	cout << "enter id 2" << endl ;
	cin >> id2 ;
	cout << "enter grade 2" << endl ;
	cin >> grade2 ;

	// average
	cout << name1 << " (with id " << id1 << ") got grade = " << grade1 << endl ;
    cout << name2 << " (with id " << id2 << ") got grade = " << grade2 << endl ;
    cout << " average grade is = " << (grade1 + grade2) / 2.0 << endl ;
	return 0;

}
