#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
using namespace std;
struct Student{
    string lastName;
    string firstName;
    int age;
    double avg;
};
void printStudents(const vector<Student>& students, const string& title){
    cout <<"\n--- " << title << "---\n";
    cout << left << setw(15) << "lastname" << setw(15) << "firstname" << setw(10) << "age" << setw(10) << "avg" << endl;
    cout << string(50, '-') << endl;
    for (const auto& s : students){
        cout << left << setw(15) << s.lastName << setw(15) << s.firstName << setw(10) << s.age << setw(10) << s.avg << endl;
    }
}
int main(){
    vector<Student> students = {
        {"Ivanov","Denis", 18, 4.0},
        {"Sidorov","Petr", 18, 4.2},
        {"Sidorov", "Alexander", 18, 3.5},
        {"Soloviev","Ivan", 17, 3.5},
        {"Kolesnikov","Ivan", 18, 4.1}
    };
    printStudents(students,"original list");
    vector<Student> sortedByAvg = students;
    sort (sortedByAvg.begin(), sortedByAvg.end(),[](const Student& a, const Student& b){
        return a.avg > b.avg;
    });
    printStudents(sortedByAvg,"1.Sorted by avg");
    vector<Student> sortedByName = students;
    sort(sortedByName.begin(),sortedByName.end(),[](const Student& a, const Student& b){
        if (a.lastName != b.lastName){
            return a.lastName < b.lastName;
        }
        return a.firstName < b.firstName;
    });
    printStudents(sortedByName,"2.Sorted by last name, then by first name");
    vector<Student> sortedByAge = students;
    sort (sortedByAge.begin(), sortedByAge.end(),[](const Student& a, const Student& b){
        if(a.age != b.age){
        return a.age < b.age;
        }
        return a.avg > b.avg;
    });
    printStudents(sortedByAge, "3.Sorted by age, then by avg");
    return 0;
}