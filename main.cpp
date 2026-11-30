#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

struct Student;
struct Grade;

double roundToTenths(double number);
Student* searchStudent(int id);
int searchStudentIndex(int id);
void addStudent(string firstName, string lastName, string middleInitial, int age, char sex);
void deleteStudent(int id);
void displayStudent(int id, bool index = false, bool individual = false);
void displayAllStudents();
void preLoadStudents();
void menu();
int getTotalNameLength(int index);
int getMaxNameLength();
int getValidInput();
double getValidGrade();
void clearCurrentLine();
void filterPassedAndFailedStudents();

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
    string firstName;
    string lastName;
    string middleInitial;
    int age;
    char sex = ' ';
    Grade grades;
};

vector<Student> students;
int studentTally = 0;

int main()
{
    preLoadStudents();
    menu();
}

double roundToTenths(double number)
{
    return round(number * 10.f) / 10.f;
}

void clearConsole()
{
    cout << "\033[2J\033[1;1H";
}

void clearCurrentLine()
{
    cout << "\033[2K\033[1A";
}

int getValidInput()
{
    int input;
    bool errorDisplayed = false;

    while (!(cin >> input))
    {
        if (errorDisplayed)
        {
            clearCurrentLine();
            clearCurrentLine();
        }
        
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "---------------------------------------";
        cout << endl;
        cout << "INVALID INPUT. PLEASE ENTER A NUMBER: ";
        errorDisplayed = true;
    }

    return input;
}

double getValidGrade()
{
    double input;
    bool errorDisplayed = false;

    while (!(cin >> input))
    {
        if (errorDisplayed)
        {
            clearCurrentLine();
            clearCurrentLine();
        }
        
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "---------------------------------------";
        cout << endl;
        cout << "INVALID INPUT. PLEASE ENTER A NUMBER: ";
        errorDisplayed = true;
    }

    return input;
}


Student* searchStudent(int id)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students.at(i).id == id)
            return &students.at(i);
    }
    
    return nullptr;
}

int searchStudentIndex(int id)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students.at(i).id == id)
            return i;
    }

    return -1;
}

void addStudent(string firstName, string lastName, string middleInitial, int age, char sex)
{
    students.push_back({studentTally, firstName, lastName, middleInitial, age, sex});
    studentTally++;
}

void deleteStudent(int id)
{
    if (searchStudentIndex(id) == -1)
    {
        cout << "STUDENT DOES NOT EXIST";
        cout << endl;
        cout << "---------------------------------------";
        cout << endl;
        menu();
    }
    else students.erase(students.begin() + searchStudentIndex(id));
}

int getTotalNameLength(int index)
{
    int nameLength = 0;
    nameLength += students.at(index).firstName.length();
    nameLength += students.at(index).lastName.length(); 
    if (students.at(index).middleInitial != "_")
        nameLength += students.at(index).middleInitial.length() + 1;
    return nameLength;
}

int getMaxNameLength()
{
    int maxNameLength = 0;

    for (int i = 0; i < students.size(); i++)
    {
        if (getTotalNameLength(i) > maxNameLength)
            maxNameLength = getTotalNameLength(i);
    }

    return maxNameLength;
}

void displayStudent(int id, bool index, bool individual)
{
    Student* student;
    int maxNameLength = getMaxNameLength();
    int totalNameLength;

    if (index)
    {
        student = &students.at(id);
        totalNameLength = getTotalNameLength(id);
    }
    else
    {
        student = searchStudent(id);
        totalNameLength = getTotalNameLength(searchStudentIndex(id));
    }

    double semestralGrade = student->grades.semestral();

    if (!individual)
    {
        cout << student->id;
        if (student->id < 10)
            cout << " ";
        cout << " | ";
        cout << student->firstName << " ";
        if (student->middleInitial != "_")
            cout << student->middleInitial << ". ";
        cout << student->lastName;

        for (int i = 0; i < (maxNameLength - totalNameLength); i++)
        {
            cout << " ";
        }

        if (student->middleInitial == "_")
            cout << " ";
        cout << " | ";
        cout << student->age;
        if (student->age < 10)
            cout << " ";
        cout << "  | ";
        cout << student->sex;
        cout << "   | ";
        cout << semestralGrade;
        if (static_cast<int>(semestralGrade * 10) % 10 == 0)
        {
            cout << "  ";
            if (semestralGrade < 10)
                cout << " ";
        }
        else if (semestralGrade < 10)
            cout << " ";
        cout << "            | ";
        if (semestralGrade < 75)
            cout << "FAILED";
        else cout << "PASSED";
    }
    else
    {
        cout << "ID | NAME";

        for (int i = 0; i < totalNameLength - 2; i++)
        {
            cout << " ";
        }

        cout << " | AGE | SEX";
        cout << endl;
        cout << student->id;
        if (student->id < 10)
            cout << " ";
        cout << " | ";
        cout << student->firstName << " ";
        if (student->middleInitial != "_")
            cout << student->middleInitial << ". ";
        cout << student->lastName;
        if (student->middleInitial == "_")
            cout << " ";
        cout << " | ";
        cout << student->age;
        if (student->age < 10)
            cout << " ";
        cout << "  | ";
        cout << student->sex;
        cout << endl;
        cout << "---------------------------------------";
        cout << endl;
        cout << "PRELIM GRADE: " << student->grades.prelim;
        cout << endl;
        cout << "MIDTERM GRADE: " << student->grades.midterm;
        cout << endl;
        cout << "FINALS GRADE: " << student->grades.finals;
        cout << endl;
        cout << "SEMESTRAL GRADE: " << semestralGrade;
        cout << " | ";
        if (semestralGrade < 75)
            cout << "FAILED";
        else cout << "PASSED";
    }

    cout << endl;
}

void displayAllStudents()
{
    cout << "ID | NAME";

    for (int i = 0; i < getMaxNameLength() - 2; i++)
    {
        cout << " ";
    }

    cout << " | AGE | SEX | SEMESTRAL GRADE | REMARKS";
    cout << endl;

    for (int i = 0; i < students.size(); i++)
    {
        displayStudent(i, true);
    }
}

void filterPassedAndFailedStudents()
{
    cout << "ID | NAME";

    for (int i = 0; i < getMaxNameLength() - 2; i++)
    {
        cout << " ";
    }

    cout << " | AGE | SEX | SEMESTRAL GRADE | REMARKS";
    cout << endl;

    for (int i = 0; i < students.size(); i++)
    {
        if (students.at(i).grades.semestral() >= 75)
            displayStudent(i, true);
        else continue;
    }

    cout << "---------------------------------------";
    cout << endl;

    for (int i = 0; i < students.size(); i++)
    {
        if (students.at(i).grades.semestral() < 75)
            displayStudent(i, true);
        else continue;
    }
}

void preLoadStudents()
{
    addStudent("Vhince Ember", "Lobo", "T", 8, 'M');

    students.at(0).grades.setPrelim(97);
    students.at(0).grades.setMidterm(98);
    students.at(0).grades.setFinals(98);

    addStudent("Charmel", "Lobo", "B", 18, 'F');

    students.at(1).grades.setPrelim(96);
    students.at(1).grades.setMidterm(97);
    students.at(1).grades.setFinals(98);

    addStudent("Valerie Rose", "Articuna", "R", 18, 'F');

    students.at(2).grades.setPrelim(92);
    students.at(2).grades.setMidterm(91);
    students.at(2).grades.setFinals(90);

    addStudent("Rhea Grace", "Almario", "C", 19, 'F');

    students.at(3).grades.setPrelim(90);
    students.at(3).grades.setMidterm(91);
    students.at(3).grades.setFinals(90);

    addStudent("Ian Raphael", "Descallar", "B", 18, 'M');

    students.at(4).grades.setPrelim(92);
    students.at(4).grades.setMidterm(97);
    students.at(4).grades.setFinals(93);

    addStudent("Jairus", "Barbas", "C", 18, 'M');

    students.at(5).grades.setPrelim(92);
    students.at(5).grades.setMidterm(91);
    students.at(5).grades.setFinals(91);

    addStudent("Paul Andrei", "Martos", "Q", 19, 'M');

    students.at(6).grades.setPrelim(96);
    students.at(6).grades.setMidterm(95);
    students.at(6).grades.setFinals(95);

    addStudent("Achilles Rhoy", "Agustin", "A", 18, 'M');

    students.at(7).grades.setPrelim(74);
    students.at(7).grades.setMidterm(73);
    students.at(7).grades.setFinals(72);

    addStudent("Jarod", "Vallenciano", "F", 18, 'M');

    students.at(8).grades.setPrelim(79);
    students.at(8).grades.setMidterm(77);
    students.at(8).grades.setFinals(70);

    addStudent("Nino", "Pallorina", "G", 18, 'M');

    students.at(9).grades.setPrelim(95);
    students.at(9).grades.setMidterm(96);
    students.at(9).grades.setFinals(95);
}

void menu()
{
    while (true)
    {
        int action;
        int id;
        double grade;
        string firstName;
        string lastName;
        string middleInitial;
        int age;
        char sex = ' ';
        bool editingInfo = false;
        bool invalidInput = false;

        cout << "STUDENT INFORMATION SYSTEM";
        cout << endl;
        cout << "1 : DISPLAY STUDENTS | 2 : SELECT STUDENT | 3 : ADD STUDENT | 4 : DELETE STUDENT | 5 : EXIT";
        cout << endl;
        cout << "CHOOSE ACTION: ";
        action = getValidInput();
        cout << "---------------------------------------";
        cout << endl;

        switch (action)
        {
        case 1:
            clearConsole();
            displayAllStudents();
            cout << "---------------------------------------";
            cout << endl;
            cout << "1 : FILTER PASSED AND FAILED | 2 : GO BACK TO MENU";
            cout << endl;
            cout << "CHOOSE ACTION: ";
            action = getValidInput();

            switch (action)
            {
            case 1:
                clearConsole();
                filterPassedAndFailedStudents();
                cout << "---------------------------------------";
                cout << endl;
                break;
            case 2:
                clearConsole();
                break;
            
            default:
                clearConsole();
                cout << "INVALID INPUT. OUT OF RANGE";
                cout << endl;
                cout << "---------------------------------------";
                cout << endl;
                break;
            }

            break;
        case 2:
            clearConsole();
            displayAllStudents();
            cout << "---------------------------------------";
            cout << endl;
            cout << "ENTER STUDENT ID: ";
            id = getValidInput();
            if (searchStudentIndex(id) == -1)
            {
                clearConsole();
                cout << "STUDENT DOES NOT EXIST";
                cout << endl;
                cout << "---------------------------------------";
                cout << endl;
            }
            else
            {
                do
                {
                    clearConsole();
                    displayStudent(id, false, true);
                    cout << "---------------------------------------";
                    cout << endl;
                    cout << "1 : EDIT GRADES | 2 : EDIT NAME | 3 : EDIT AGE | 4 : EDIT SEX | 5: GO BACK TO MENU";
                    cout << endl;
                    cout << "CHOOSE ACTION: ";
                    action = getValidInput();
                    cout << "---------------------------------------";
                    cout << endl;

                    switch (action)
                    {
                    case 1:
                        cout << "1 : PRELIM | 2: MIDTERM | 3 : FINALS";
                        cout << endl;
                        cout << "CHOOSE ACTION: ";
                        action = getValidInput();
                        cout << "ENTER GRADE: ";
                        grade = getValidGrade();

                        switch (action)
                        {
                        case 1:
                            searchStudent(id)->grades.setPrelim(grade);
                            break;
                        case 2:
                            searchStudent(id)->grades.setMidterm(grade);
                            break;
                        case 3:
                            searchStudent(id)->grades.setFinals(grade);
                            break;
                        
                        default:
                            clearConsole();
                            cout << "INVALID INPUT. OUT OF RANGE";
                            cout << endl;
                            cout << "---------------------------------------";
                            cout << endl;
                            invalidInput = true;
                            break;
                        }

                        if (invalidInput)
                            break;

                        cout << "---------------------------------------";
                        cout << endl;
                        displayStudent(id, false, true);
                        cout << "SUCCESSFULLY EDITED THE STUDENT'S GRADE";
                        cout << endl;
                        cout << "---------------------------------------";
                        cout << endl;
                        editingInfo = true;
                        break;
                    case 2:
                        cout << "1 : FIRST NAME | 2: LAST NAME | 3 : MIDDLE INITIAL";
                        cout << endl;
                        cout << "CHOOSE ACTION: ";
                        action = getValidInput();

                        switch (action)
                        {
                        case 1:
                            cout << "ENTER STUDENT FIRST NAME: ";
                            cin.ignore();
                            getline(cin, firstName);
                            searchStudent(id)->firstName = firstName;
                            cout << "---------------------------------------";
                            cout << endl;
                            displayStudent(id, false, true);
                            cout << "SUCCESSFULLY EDITED THE STUDENT'S FIRST NAME";
                            cout << endl;
                            break;
                        case 2:
                            cout << "ENTER STUDENT LAST NAME: ";
                            cin.ignore();
                            getline(cin, lastName);
                            searchStudent(id)->lastName = lastName;
                            cout << "---------------------------------------";
                            cout << endl;
                            displayStudent(id, false, true);
                            cout << "SUCCESSFULLY EDITED THE STUDENT'S LAST NAME";
                            cout << endl;
                            break;
                        case 3:
                            do
                            {
                                cout << "ENTER STUDENT MIDDLE INITIAL (ENTER _ FOR N/A): ";
                                cin >> middleInitial;
                            } while (middleInitial != "_" && middleInitial.length() > 1);

                            searchStudent(id)->middleInitial = middleInitial;
                            cout << "---------------------------------------";
                            cout << endl;
                            displayStudent(id, false, true);
                            cout << "SUCCESSFULLY EDITED THE STUDENT'S MIDDLE INITIAL";
                            cout << endl;
                            break;
                        
                        default:
                            clearConsole();
                            cout << "INVALID INPUT. OUT OF RANGE";
                            cout << endl;
                            cout << "---------------------------------------";
                            cout << endl;
                            break;
                        }

                        cout << "---------------------------------------";
                        cout << endl;
                        editingInfo = true;
                        break;
                    case 3:
                        do
                        {
                            cout << "ENTER STUDENT AGE: ";
                            age = getValidInput();
                            searchStudent(id)->age = age;
                            cout << "---------------------------------------";
                            cout << endl;
                        }
                        while (age <= 0);

                        displayStudent(id, false, true);
                        cout << "SUCCESSFULLY EDITED THE STUDENT'S AGE";
                        cout << endl;
                        cout << "---------------------------------------";
                        cout << endl;
                        editingInfo = true;
                        break;
                    case 4:
                        do
                        {
                            cout << "ENTER STUDENT SEX (M/F): ";
                            cin >> sex;
                            searchStudent(id)->sex = sex;
                            cout << "---------------------------------------";
                            cout << endl;
                        }
                        while (sex != 'M' && sex != 'F');

                        displayStudent(id, false, true); 
                        cout << "SUCCESSFULLY EDITED THE STUDENT'S SEX";
                        cout << endl;
                        cout << "---------------------------------------";
                        cout << endl;
                        editingInfo = true;
                        break;
                    case 5:
                        editingInfo = false;
                        clearConsole();
                        break;
                    
                    default:
                        clearConsole();
                        cout << "INVALID INPUT. OUT OF RANGE";
                        cout << endl;
                        cout << "---------------------------------------";
                        cout << endl;   
                        break;
                    }
                } while (editingInfo);
            }

            break;
        case 3:
            clearConsole();
            cout << "ENTER STUDENT NAME";
            cout << endl;
            cout << "FIRST NAME: ";
            cin.ignore();
            getline(cin, firstName);
            cout << "LAST NAME: ";
            getline(cin, lastName);

            do
            {
                cout << "MIDDLE INITIAL (ENTER _ FOR N/A): ";
                cin >> middleInitial;
            } while (middleInitial != "_" && middleInitial.length() > 1);

            do
            {
                cout << "ENTER STUDENT AGE: ";
                age = getValidInput();
            }
            while (age <= 0);

            do
            {
                cout << "ENTER STUDENT SEX (M/F): ";
                cin >> sex;
            }
            while (sex != 'M' && sex != 'F');

            addStudent(firstName, lastName, middleInitial, age, sex);
            cout << "---------------------------------------";
            cout << endl;
            cout << "SUCCESFULLY ADDED THE STUDENT";
            cout << endl;
            cout << studentTally;
            cout << " | ";
            cout << firstName << " ";
            if (middleInitial != "_")
                cout << middleInitial << ". ";
            cout << lastName;
            cout << " | ";
            cout << age;
            cout << " | ";
            cout << sex;
            cout << endl;
            cout << "---------------------------------------";
            cout << endl;
            break;
        case 4:
            clearConsole();
            displayAllStudents();
            cout << "---------------------------------------";
            cout << endl;
            cout << "ENTER STUDENT ID: ";
            id = getValidInput();
            deleteStudent(id);
            cout << "SUCCESSFULLY DELETED THE STUDENT";
            cout << endl;
            cout << "---------------------------------------";
            cout << endl;
            break;
        case 5:
            return;
            break;
        
        default:
            clearConsole();
            cout << "INVALID INPUT. OUT OF RANGE";
            cout << endl;
            cout << "---------------------------------------";
            cout << endl;
            break;
        }
    }
}