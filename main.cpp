#include <iostream>
#include <vector>
#include <cmath>

struct Student;
struct Grade;

double roundToTenths(double number);
Student searchStudent(int id);
int searchStudentIndex(int id);
void addStudent(std::string firstName, std::string lastName, char middleInitial, int age, char sex);
void deleteStudent(int id);
void displayStudent(int id, bool individual = false);
void displayAllStudents();
void preLoadStudents();
void menu();

struct Grade
{
    double prelim, midterm, finals;
    
    void setPrelim(double grade)
    {
        prelim = roundToTenths(grade);
    };

    void setMidterm(double grade)
    {
        midterm = roundToTenths(grade);
    }

    void setFinals(double grade)
    {
        finals = roundToTenths(grade);
    }

    double semestral()
    {
        return roundToTenths(prelim * 0.2 + midterm * 0.3 + finals * 0.5);
    }
};

struct Student
{
    int id;
    std::string firstName;
    std::string lastName;
    char middleInitial;
    int age;
    char sex;
    Grade grades;
};

std::vector<Student> students;
int totalNumberOfStudents = 0;
int idTally = 0;

int main()
{
    preLoadStudents();
    menu();
}

Student searchStudent(int id)
{
    int index;
    for (int i = 0; i < totalNumberOfStudents; i++)
    {
        if (students.at(i).id == id)
        {
            index = i;
            break;
        }
    }
    return students.at(index);
}

int searchStudentIndex(int id)
{
    int index;
    for (int i = 0; i < totalNumberOfStudents; i++)
    {
        if (students.at(i).id == id)
        {
            index = i;
            break;
        }
    }
    return index;
}

double roundToTenths(double number)
{
    return round(number * 10.f) / 10.f;
}

void addStudent(std::string firstName, std::string lastName, char middleInitial, int age, char sex)
{
    students.push_back({idTally, firstName, lastName, middleInitial, age, sex});
    idTally++;
    totalNumberOfStudents++;
}

void deleteStudent(int id)
{
    students.erase(students.begin() + searchStudentIndex(id));
}

void displayStudent(int id, bool individual)
{
    Student student = searchStudent(id);
    double semestralGrade = student.grades.semestral();

    std::cout << student.id;
    std::cout << " | ";
    std::cout << student.firstName << " " << student.middleInitial << " " << student.lastName;
    std::cout << " | ";
    std::cout << student.age;
    std::cout << " | ";
    std::cout << student.sex;
    std::cout << " | ";

    if (!individual)
    {
        std::cout << semestralGrade;
        std::cout << " : ";

        if (semestralGrade < 75) std::cout << "FAIL";
        else std::cout << "PASS";
    }
    else
    {
        std::cout << std::endl;
        std::cout << "---------------------------------------";
        std::cout << std::endl;
        std::cout << "PRELIM GRADE: " << student.grades.prelim;
        std::cout << std::endl;
        std::cout << "MIDTERM GRADE: " << student.grades.midterm;
        std::cout << std::endl;
        std::cout << "FINALS GRADE: " << student.grades.finals;
        std::cout << std::endl;
        std::cout << "SEMESTRAL GRADE: " << semestralGrade;
        std::cout << " : ";

        if (semestralGrade < 75) std::cout << "FAIL";
        else std::cout << "PASS";
    }

    std::cout << std::endl;
}

void displayAllStudents()
{
    for (int i = 0; i < totalNumberOfStudents; i++)
    {
        displayStudent(i);
    }
}

void preLoadStudents()
{
    addStudent("Vhince Ember", "Lobo", 'T', 18, 'M');

    students.at(0).grades.setPrelim(97);
    students.at(0).grades.setMidterm(98);
    students.at(0).grades.setFinals(98);

    addStudent("Charmel", "Lobo", 'B', 18, 'F');

    students.at(1).grades.setPrelim(96);
    students.at(1).grades.setMidterm(97);
    students.at(1).grades.setFinals(98);

    addStudent("Valerie Rose", "Articuna", 'R', 18, 'F');

    students.at(2).grades.setPrelim(92);
    students.at(2).grades.setMidterm(91);
    students.at(2).grades.setFinals(90);

    addStudent("Rhea Grace", "Almario", 'C', 19, 'F');

    students.at(3).grades.setPrelim(90);
    students.at(3).grades.setMidterm(91);
    students.at(3).grades.setFinals(90);

    addStudent("Ian Raphael", "Descallar", 'B', 18, 'M');

    students.at(4).grades.setPrelim(92);
    students.at(4).grades.setMidterm(97);
    students.at(4).grades.setFinals(93);

    addStudent("J0airus", "Barbas", 'C', 18, 'M');

    students.at(5).grades.setPrelim(92);
    students.at(5).grades.setMidterm(91);
    students.at(5).grades.setFinals(91);

    addStudent("Paul Andrei", "Martos", 'Q', 19, 'M');

    students.at(6).grades.setPrelim(96);
    students.at(6).grades.setMidterm(95);
    students.at(6).grades.setFinals(95);

    addStudent("Achilles Rhoy", "Agustin", 'B', 18, 'M');

    students.at(7).grades.setPrelim(74);
    students.at(7).grades.setMidterm(73);
    students.at(7).grades.setFinals(72);

    addStudent("Jarod", "Vallenciano", 'F', 18, 'M');

    students.at(8).grades.setPrelim(79);
    students.at(8).grades.setMidterm(77);
    students.at(8).grades.setFinals(70);
}

void menu()
{
    int action;
    int id;
    double grade;
    std::string firstName;
    std::string lastName;
    char middleInitial;
    int age;
    char sex;
    bool editingGrades = false;

    std::cout << "STUDENT INFORMATION SYSTEM";
    std::cout << std::endl;
    std::cout << "1 : DISPLAY STUDENTS | 2 : SEARCH STUDENT | 3 : ADD STUDENT | 4 : DELETE STUDENT | 5 : EXIT";
    std::cout << std::endl;
    std::cout << "CHOOSE ACTION: ";
    std::cin >> action;
    std::cout << "---------------------------------------";
    std::cout << std::endl;

    switch (action)
    {
    case 1:
        displayAllStudents();
        std::cout << "---------------------------------------";
        std::cout << std::endl;
        menu();
        break;
    case 2:
        std::cout << "ENTER STUDENT ID: ";
        std::cin >> id;
        std::cout << "---------------------------------------";
        std::cout << std::endl;
        displayStudent(id, true);
        std::cout << "---------------------------------------";
        std::cout << std::endl;

        do
        {
            std::cout << "1 : EDIT GRADES | 2: GO BACK TO MENU";
            std::cout << std::endl;
            std::cout << "CHOOSE ACTION: ";
            std::cin >> action;
            std::cout << "---------------------------------------";
            std::cout << std::endl;

            switch (action)
            {
            case 1:
                std::cout << "1 : PRELIM | 2: MIDTERM | 3 : FINALS";
                std::cout << std::endl;
                std::cout << "CHOOSE ACTION: ";
                std::cin >> action;
                std::cout << "ENTER GRADE: ";
                std::cin >> grade;

                switch (action)
                {
                case 1:
                    searchStudent(id).grades.setPrelim(grade);
                    break;
                case 2:
                    searchStudent(id).grades.setMidterm(grade);
                    break;
                case 3:
                    searchStudent(id).grades.setFinals(grade);
                    break;
                
                default:
                    break;
                }

                std::cout << std::endl;
                std::cout << "---------------------------------------";
                displayStudent(id, true);
                std::cout << "SUCCESSFULLY EDITED THE GRADE";
                std::cout << std::endl;
                std::cout << "---------------------------------------";
                std::cout << std::endl;
                editingGrades = true;
                break;
            case 2:
                editingGrades = false;
                menu();
                break;
            
            default:
                break;
            }
        } while (editingGrades);
        break;
    case 3:
        std::cout << "ENTER STUDENT NAME";
        std::cout << std::endl;
        std::cout << "FIRST NAME: ";
        std::cin >> firstName;
        std::cout << "LAST NAME: ";
        std::cin >> lastName;
        std::cout << "MIDDLE INITIAL: ";
        std::cin >> middleInitial;
        std::cout << "ENTER STUDENT AGE: ";
        std::cin >> age;
        std::cout << "ENTER STUDENT SEX: ";
        std::cin >> sex;
        addStudent(firstName, lastName, middleInitial, age, sex);
        std::cout << "SUCCESFULLY ADDED THE STUDENT";
        std::cout << std::endl;
        std::cout << "---------------------------------------";
        std::cout << std::endl;
        menu();
        break;
    case 4:
        std::cout << "ENTER STUDENT ID: ";
        std::cin >> id;
        deleteStudent(id);
        std::cout << "SUCCESSFULLY DELETED THE STUDENT";
        std::cout << std::endl;
        std::cout << "---------------------------------------";
        std::cout << std::endl;
        menu();
        break;
    case 5:
        break;
    
    default:
        break;
    }
}