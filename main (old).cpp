#include <iostream>
#include <limits>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;

struct Subject {
    string name;
    int type; // 1 = major, 2 = minor
    float grades[3];
};

struct Student {
    int ID = -1;
    string firstName, middleName, lastName;
    int age;
    char sex;
    string address;
    int college; // 1 = Engineering, 2 = Arts and Sciences

    int course;

    /*
        if Engineering: 1 = Computer Science
        if Arts and Sciences: 1 = Pyschology
    */

    int yearLevel, semester;
    string section;

    Subject subjects[15]{};
};

const unsigned int maximumNumberOfStudents = 100;
Student students[maximumNumberOfStudents]{};
int numberOfStudents = 6;

void addStudent();
void setSubject(int ID, int index, string name, int type);
void displayStudents();
void displayStudent(int ID);
void clearConsole();
void menu();
void selectStudent();
void deleteStudent();

int main()
{
    // pre load students

    students[0].ID = 0;
    students[0].firstName = "Vhince Ember";
    students[0].middleName = "Tabuada";
    students[0].lastName = "Lobo";
    students[0].age = 18;
    students[0].sex = 'M';
    students[0].address = "Silay";
    students[0].college = 1;
    students[0].course = 1;
    students[0].yearLevel = 1;
    students[0].section = "E02";
    students[0].semester = 1;
    setSubject(0, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
    setSubject(0, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
    setSubject(0, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
    setSubject(0, 3, "Chemistry for Engineers (Lecture)", 1);
    setSubject(0, 4, "Chemistry for Engineers (Laboratory)", 1);
    setSubject(0, 5, "Programming Logic and Design", 1);
    setSubject(0, 6, "Mathematics in the Modern World", 2);
    setSubject(0, 7, "Movement Competency Training", 2);
    setSubject(0, 8, "National Service Training Program 1", 2);
    setSubject(0, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
    setSubject(0, 10, "Faith and Revelation", 2);

    students[0].subjects[0].grades[0] = 94;
    students[0].subjects[0].grades[1] = 90;
    students[0].subjects[0].grades[2] = 90;

    students[0].subjects[1].grades[0] = 95;
    students[0].subjects[1].grades[1] = 90;
    students[0].subjects[1].grades[2] = 93;

    students[0].subjects[2].grades[0] = 90;
    students[0].subjects[2].grades[1] = 90;
    students[0].subjects[2].grades[2] = 90;

    students[0].subjects[3].grades[0] = 92;
    students[0].subjects[3].grades[1] = 92;
    students[0].subjects[3].grades[2] = 92;

    students[0].subjects[4].grades[0] = 92;
    students[0].subjects[4].grades[1] = 92;
    students[0].subjects[4].grades[2] = 92;

    students[0].subjects[5].grades[0] = 93;
    students[0].subjects[5].grades[1] = 93;
    students[0].subjects[5].grades[2] = 93;

    students[0].subjects[6].grades[0] = 0;
    students[0].subjects[6].grades[1] = 97;
    students[0].subjects[6].grades[2] = 97;

    students[0].subjects[7].grades[0] = 0;
    students[0].subjects[7].grades[1] = 93;
    students[0].subjects[7].grades[2] = 93;

    students[0].subjects[8].grades[0] = 0;
    students[0].subjects[8].grades[1] = 91;
    students[0].subjects[8].grades[2] = 91;

    students[0].subjects[9].grades[0] = 0;
    students[0].subjects[9].grades[1] = 90;
    students[0].subjects[9].grades[2] = 90;

    students[0].subjects[10].grades[0] = 0;
    students[0].subjects[10].grades[1] = 90;
    students[0].subjects[10].grades[2] = 90;

    students[1].ID = 1;
    students[1].firstName = "Charmel";
    students[1].middleName = "Begasa";
    students[1].lastName = "Biescas";
    students[1].age = 18;
    students[1].sex = 'F';
    students[1].address = "Silay";
    students[1].college = 2;
    students[1].course = 1;
    students[1].yearLevel = 1;
    students[1].section = "A10";
    students[1].semester = 1;
    setSubject(1, 0, "Understanding the Self", 2);
    setSubject(1, 1, "Mathematics in the Modern World", 2);
    setSubject(1, 2, "Readings in Philippine History", 2);
    setSubject(1, 3, "Purposive Communication", 2);
    setSubject(1, 4, "National Service Training Program 1", 2);
    setSubject(1, 5, "Movement Competency Training", 2);
    setSubject(1, 6, "Faith and Revelation", 2);
    setSubject(1, 7, "Introduction to Psychology", 1);

    students[1].subjects[0].grades[0] = 0;
    students[1].subjects[0].grades[1] = 90;
    students[1].subjects[0].grades[2] = 90;

    students[1].subjects[1].grades[0] = 0;
    students[1].subjects[1].grades[1] = 90;
    students[1].subjects[1].grades[2] = 93;

    students[1].subjects[2].grades[0] = 0;
    students[1].subjects[2].grades[1] = 90;
    students[1].subjects[2].grades[2] = 90;

    students[1].subjects[3].grades[0] = 0;
    students[1].subjects[3].grades[1] = 92;
    students[1].subjects[3].grades[2] = 92;

    students[1].subjects[4].grades[0] = 0;
    students[1].subjects[4].grades[1] = 92;
    students[1].subjects[4].grades[2] = 92;

    students[1].subjects[5].grades[0] = 0;
    students[1].subjects[5].grades[1] = 93;
    students[1].subjects[5].grades[2] = 93;

    students[1].subjects[6].grades[0] = 0;
    students[1].subjects[6].grades[1] = 97;
    students[1].subjects[6].grades[2] = 97;

    students[1].subjects[7].grades[0] = 93;
    students[1].subjects[7].grades[1] = 93;
    students[1].subjects[7].grades[2] = 93;

    students[2].ID = 2;
    students[2].firstName = "Valerie Rose";
    students[2].middleName = "Recto";
    students[2].lastName = "Articuna";
    students[2].age = 18;
    students[2].sex = 'F';
    students[2].address = "Bacolod";
    students[2].college = 1;
    students[2].course = 1;
    students[2].yearLevel = 1;
    students[2].section = "E02";
    students[2].semester = 1;
    setSubject(2, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
    setSubject(2, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
    setSubject(2, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
    setSubject(2, 3, "Chemistry for Engineers (Lecture)", 1);
    setSubject(2, 4, "Chemistry for Engineers (Laboratory)", 1);
    setSubject(2, 5, "Programming Logic and Design", 1);
    setSubject(2, 6, "Mathematics in the Modern World", 2);
    setSubject(2, 7, "Movement Competency Training", 2);
    setSubject(2, 8, "National Service Training Program 1", 2);
    setSubject(2, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
    setSubject(2, 10, "Faith and Revelation", 2);

    students[3].ID = 3;
    students[3].firstName = "Ian Raphael";
    students[3].middleName = "Bestes";
    students[3].lastName = "Descalar";
    students[3].age = 18;
    students[3].sex = 'M';
    students[3].address = "Sagay";
    students[3].college = 1;
    students[3].course = 1;
    students[3].yearLevel = 1;
    students[3].section = "E02";
    students[3].semester = 1;
    setSubject(3, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
    setSubject(3, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
    setSubject(3, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
    setSubject(3, 3, "Chemistry for Engineers (Lecture)", 1);
    setSubject(3, 4, "Chemistry for Engineers (Laboratory)", 1);
    setSubject(3, 5, "Programming Logic and Design", 1);
    setSubject(3, 6, "Mathematics in the Modern World", 2);
    setSubject(3, 7, "Movement Competency Training", 2);
    setSubject(3, 8, "National Service Training Program 1", 2);
    setSubject(3, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
    setSubject(3, 10, "Faith and Revelation", 2);

    students[4].ID = 4;
    students[4].firstName = "Paul Andrei";
    students[4].middleName = "Quirod";
    students[4].lastName = "Martos";
    students[4].age = 19;
    students[4].sex = 'M';
    students[4].address = "Manapla";
    students[4].college = 1;
    students[4].course = 1;
    students[4].yearLevel = 1;
    students[4].section = "E02";
    students[4].semester = 1;
    setSubject(4, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
    setSubject(4, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
    setSubject(4, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
    setSubject(4, 3, "Chemistry for Engineers (Lecture)", 1);
    setSubject(4, 4, "Chemistry for Engineers (Laboratory)", 1);
    setSubject(4, 5, "Programming Logic and Design", 1);
    setSubject(4, 6, "Mathematics in the Modern World", 2);
    setSubject(4, 7, "Movement Competency Training", 2);
    setSubject(4, 8, "National Service Training Program 1", 2);
    setSubject(4, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
    setSubject(4, 10, "Faith and Revelation", 2);

    students[5].ID = 5;
    students[5].firstName = "Jairus";
    students[5].middleName = "Cortez";
    students[5].lastName = "Barbas";
    students[5].age = 18;
    students[5].sex = 'M';
    students[5].address = "Manapla";
    students[5].college = 1;
    students[5].course = 1;
    students[5].yearLevel = 1;
    students[5].section = "E02";
    students[5].semester = 1;
    setSubject(5, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
    setSubject(5, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
    setSubject(5, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
    setSubject(5, 3, "Chemistry for Engineers (Lecture)", 1);
    setSubject(5, 4, "Chemistry for Engineers (Laboratory)", 1);
    setSubject(5, 5, "Programming Logic and Design", 1);
    setSubject(5, 6, "Mathematics in the Modern World", 2);
    setSubject(5, 7, "Movement Competency Training", 2);
    setSubject(5, 8, "National Service Training Program 1", 2);
    setSubject(5, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
    setSubject(5, 10, "Faith and Revelation", 2);

    menu();

    return 0;
}

void selectStudent()
{
    int ID;
    cout << "ENTER STUDENT ID: "; cin >> ID;
    displayStudent(ID);
    if (students[ID].college == 1)
    {
        if (students[ID].course == 1)
        {
            cout << "Engineering | Computer Engineering | ";
        }
    }
    else if (students[ID].college == 2)
    {
        if (students[ID].course == 1)
        {
            cout << "Arts and Sciences | Pyschology | ";
        }
    }

    cout << students[ID].yearLevel << " | " << students[ID].semester  << endl;
    cout << students[ID].section << endl;
    cout << "ID | P | M | F | S | R |" << endl;
    float semestralTotal;
    int numberOfSubjs = 0;
    float semestral;
    float generalAverage;
    for (int i = 0; i < 15; i++)
    {
        if (students[ID].subjects[i].name == "") continue;
        cout << endl;
        cout << i << " | " << students[ID].subjects[i].grades[0] << " | " << students[ID].subjects[i].grades[1] << " | " << students[ID].subjects[i].grades[2] << " | ";
        if (students[ID].subjects[i].type == 1)
        {
            semestral = students[ID].subjects[i].grades[0] * 0.2 + students[ID].subjects[i].grades[1] * 0.3 + students[ID].subjects[i].grades[2] * 0.5;
            cout << semestral << " | ";
            if (semestral < 75)
            {
                cout << "F";
            }
            else
            {
                cout << "P";
            }
            cout << " | " + students[ID].subjects[i].name << endl;
        }
        else
        {
            semestral = students[ID].subjects[i].grades[1] * 0.5 + students[ID].subjects[i].grades[2] * 0.5;
            cout << round(semestral) << " | ";
            if (semestral < 75)
            {
                cout << "F";
            }
            else
            {
                cout << "P";
            }
            cout << " | " + students[ID].subjects[i].name << endl;
        }
        semestralTotal += semestral;
        numberOfSubjs++;
    }

    generalAverage = round(semestralTotal / numberOfSubjs);
    cout << endl << "GEN AVE: " << generalAverage << endl;
    if (generalAverage < 75)
    {
        cout << "FAIL" << endl;
    }
    else
    {
        cout << "PASS" << endl;
    }

    int action;
    int subjectID;
    int gradeID;
    float grade;

    cout << "1 = EDIT GRADES | 2 = MENU" << endl << "PLEASE SELECT ACTION: "; cin >> action;
    switch (action)
    {
    case 1:
        cout << endl << endl << "ENTER SUBJECT ID: "; cin >> subjectID;
        if (subjectID < 0 || (numberOfSubjs + 1) < subjectID)
        {
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            menu();
        }
        cout << students[ID].subjects[subjectID].name << endl;
        cout << students[ID].subjects[subjectID].grades[0] << " | " << students[ID].subjects[subjectID].grades[1] << " | " << students[ID].subjects[subjectID].grades[2] << endl;
        
        if (students[ID].subjects[subjectID].type == 1)
        {
            cout << "1 = PRELIM | 2 = MIDTERM | 3 = FINALS" << endl << "SELECT WHICH GRADE TO EDIT: "; cin >> gradeID;

            if (gradeID < 1 || 3 < gradeID)
            {
                cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
                cin.get();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                menu();
            }

            cout << "ENTER GRADE: "; cin >> grade;

            if (grade < 0 || 100 < grade)
            {
                cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
                cin.get();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                menu();
            }
            else
            {
                gradeID--;
                students[ID].subjects[subjectID].grades[gradeID] = grade;
                cout << "SUCCESSFULLY SET THE GRADE" << endl;
                menu();
            }
        }
        else
        {
            cout << "2 = MIDTERM | 3 = FINALS" << endl << "SELECT WHICH GRADE TO EDIT: "; cin >> gradeID;

            if (gradeID < 2 || 3 < gradeID)
            {
                cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
                cin.get();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                menu();
            }

            cout << "ENTER GRADE: "; cin >> grade;

            if (grade < 0 || 100 < grade)
            {
                cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
                cin.get();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                menu();
            }
            else
            {
                gradeID--;
                students[ID].subjects[subjectID].grades[gradeID] = grade;
                cout << "SUCCESSFULLY SET THE GRADE" << endl;
                menu();
            }
        }

        break;
    case 2:
        menu();
        break;
    
    default:
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        menu();
        break;
    }

}

void deleteStudent()
{
    int ID;
    cout << "ENTER STUDENT ID: "; cin >> ID;
    
    for (int i = 0; i < maximumNumberOfStudents; i++)
    {
        if (students[i].ID == -1) continue;
        if (students[i].ID == ID)
        {
            students[ID].ID = -1;
            students[ID].firstName = "";
            students[ID].middleName = "";
            students[ID].lastName = "";
            students[ID].age = 0;
            students[ID].sex = '.';
            students[ID].address = "";
            students[ID].college = 0;
            students[ID].course = 0;
            students[ID].yearLevel = 0;
            students[ID].section = "";
            students[ID].semester = 0;
            
            for (int j = 0; j < 15; j++)
            {
                students[ID].subjects[j] = {};
            }

            numberOfStudents--;

            cout << "!! SUCCESSFULLY DELETED THE STUDENT !!" << endl;
        }
        else if (i == maximumNumberOfStudents - 1)
        {
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            deleteStudent();
        }
    }

    menu();
}

void menu()
{
    int action;
    cout << "STUDENT INFORMATION SYSTEM" << endl;
    cout << "CHOOSE ACTION: 1 = display students, 2 = add student, 3 = delete student, 4 = select student, 5 = exit" << endl;
    cout << ": "; cin >> action;

    switch (action)
    {
    case 1:
        clearConsole();
        displayStudents();
        break;
    case 2:
        clearConsole();
        addStudent();
        break;
    case 3:
        clearConsole();
        deleteStudent();
        break;
    case 4:
        clearConsole();
        selectStudent();
    case 5:
        clearConsole();
        break;
    
    default:
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        menu();
        break;
    }
}

void addStudent()
{
    int ID;

    for (int i = 0; i < maximumNumberOfStudents; i++)
    {
        if (students[i].ID == -1)
        {
            ID = i;
            break;
        }
    }

    string firstName, middleName, lastName;
    int age;
    char sex;
    string address;
    int college; // 1 = Engineering, 2 = Arts and Sciences

    int course;

    /*
        if Engineering: 1 = Computer Science
        if Arts and Sciences: 1 = Pyschology
    */

    string section;
    int yearLevel, semester;

    cout << "!! PLEASE ENTER STUDENT INFORMATION !!" << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "First Name: "; getline(cin, firstName);
    cout << "Middle Name (Enter '.' if you have none): "; getline(cin, middleName);
    
    if (middleName == ".") middleName = "";

    cout << "Last Name: "; getline(cin, lastName );
    cout << "Age: "; cin >> age;

    if (age < 0 && 120 < age)
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        addStudent();
    }

    cout << "Sex (M/F): "; cin >> sex;

    if (sex != 'M' && sex != 'F')
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        addStudent();
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Address (City): "; getline(cin, address);
    cout << "1 = Engineering, 2 = Arts and Sciences" << endl;
    cout << "College: "; cin >> college;

    if (college == 1)
    {
        cout << "1 = Computer Engineering" << endl;
        cout << "Course: "; cin >> course;

        if (course != 1)
        {
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            addStudent();
        }
    }
    else if (college == 2)
    {
        cout << "1 = Pyschology" << endl;
        cout << "Course: "; cin >> course;

        if (course != 1)
        {
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            addStudent();
        }
    }
    else
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        addStudent();
    }

    cout << "Year Level: "; cin >> yearLevel;

    if (yearLevel < 1 && 4 < yearLevel)
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        addStudent();
    }

    cout << "Section: "; cin >> section;
    cout << "Semester: "; cin >> semester;

    if (semester < 1 && 2 < semester)
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        addStudent();
    }

    students[ID].ID = ID;
    students[ID].firstName = firstName;
    students[ID].middleName = middleName;
    students[ID].lastName = lastName;
    students[ID].age = age;
    students[ID].sex = sex;
    students[ID].address = address;
    students[ID].college = college;
    students[ID].course = course;
    students[ID].yearLevel = yearLevel;
    students[ID].section = section;
    students[ID].semester = semester;

    if (college == 1)
    {
        if (course == 1)
        {
            if (yearLevel == 1)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Orientation to the Engineering Profession and Systems Thinking", 2);
                    setSubject(ID, 1, "Calculus for Engineers 1 (Differential Calculus)", 1);
                    setSubject(ID, 2, "Engineering Mathematics 1 (Algebra and Trigonometry)", 1);
                    setSubject(ID, 3, "Chemistry for Engineers (Lecture)", 1);
                    setSubject(ID, 4, "Chemistry for Engineers (Laboratory)", 1);
                    setSubject(ID, 5, "Programming Logic and Design", 1);
                    setSubject(ID, 6, "Mathematics in the Modern World", 2);
                    setSubject(ID, 7, "Movement Competency Training", 2);
                    setSubject(ID, 8, "National Service Training Program 1", 2);
                    setSubject(ID, 9, "Essentials and Nature of Recoletos Identity, Culture, and History", 2);
                    setSubject(ID, 10, "Faith and Revelation", 2);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Computer Engineering as a Discipline", 2);
                    setSubject(ID, 1, "Calculus for Engineers 2 (Integral Calculus)", 1);
                    setSubject(ID, 2, "Engineering Mathematics 2 (Analytic Geometry and Solid Mensuration)", 1);
                    setSubject(ID, 3, "Physics for Engineers (Calculus Based) (Lecture)", 1);
                    setSubject(ID, 4, "Physics for Engineers (Calculus Based) (Laboratory)", 1);
                    setSubject(ID, 5, "Object Oriented Programming", 1);
                    setSubject(ID, 6, "Data Structures and Algorithms", 1);
                    setSubject(ID, 7, "Exercise-Based Fitness Activities", 2);
                    setSubject(ID, 8, "National Service Training Program 2", 2);
                }
            }
            else if (yearLevel == 2)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Orientation to Community Engagement in the Engineering Profession", 2);
                    setSubject(ID, 1, "Fundamentals of Electrical Circuits (Lecture)", 1);
                    setSubject(ID, 2, "Fundamentals of Electrical Circuits (Laboratory)", 1);
                    setSubject(ID, 3, "Fundamentals of Electronic Circuits (Lecture)", 1);
                    setSubject(ID, 4, "Fundamentals of Electronic Circuits (Laboratory)", 1);
                    setSubject(ID, 5, "Software Design", 1);
                    setSubject(ID, 6, "Computer-Aided Drafting", 1);
                    setSubject(ID, 7, "Differential Equations", 1);
                    setSubject(ID, 8, "Purposive Communication", 2);
                    setSubject(ID, 9, "Ethics", 2);
                    setSubject(ID, 10, "Martial Arts", 2);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Numerical Methods", 1);
                    setSubject(ID, 1, "Logic Circuits and Design (Lecture)", 1);
                    setSubject(ID, 2, "Logic Circuits and Design (Laboratory)", 1);
                    setSubject(ID, 3, "Operating Systems", 1);
                    setSubject(ID, 4, "Data and Digital Communications", 1);
                    setSubject(ID, 5, "Discrete Mathematics", 1);
                    setSubject(ID, 6, "Engineering Data Analysis", 1);
                    setSubject(ID, 7, "Science, Technology, and Society", 2);
                    setSubject(ID, 8, "Life and Works of Rizal", 2);
                    setSubject(ID, 9, "First Aid and Water Safety (Swimming)", 2);
                    setSubject(ID, 10, "Christ and His Gospels", 2);
                }
            }
            else if (yearLevel == 3)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Introduction to HDL", 1);
                    setSubject(ID, 1, "Fundamentals of Mixed Signals and Sensors", 1);
                    setSubject(ID, 2, "Computer Engineering Drafting and Design", 1);
                    setSubject(ID, 3, "Computer Networks and Security", 1);
                    setSubject(ID, 4, "Microprocessors (Lecture)", 1);
                    setSubject(ID, 5, "Microprocessors (Laboratory)", 1);
                    setSubject(ID, 6, "Methods of Research", 1);
                    setSubject(ID, 7, "Technopreneurship 101", 2);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "CpE Practice and Design 1", 1);
                    setSubject(ID, 1, "Feedback and Control Systems", 1);
                    setSubject(ID, 2, "Basic Occupational Health and Safety", 2);
                    setSubject(ID, 3, "Sensors and Actuators (Lecture)", 1);
                    setSubject(ID, 4, "Sensors and Actuators (Laboratory)", 1);
                    setSubject(ID, 5, "Embedded Systems (Lecture)", 1);
                    setSubject(ID, 6, "Embedded Systems (Laboratory)", 1);
                    setSubject(ID, 7, "Computer Architecture and Organization", 1);
                    setSubject(ID, 8, "Engineering Economics", 2);
                    setSubject(ID, 9, "Life in Communion", 2);
                    setSubject(ID, 10, "On the Job Training/Practicum", 1);
                }
            }
            else if (yearLevel == 4)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "CpE Practice and Design 2", 1);
                    setSubject(ID, 1, "CpE Laws and Professional Practice", 1);
                    setSubject(ID, 2, "Emerging Technologies in CpE", 1);
                    setSubject(ID, 3, "Seminars and Fieldtrips", 1);
                    setSubject(ID, 4, "The Contemporary World", 2);
                    setSubject(ID, 5, "Peace Education and Indigenous People Studies", 2);
                    setSubject(ID, 6, "Understanding the Self", 2);
                    setSubject(ID, 7, "Gender and Society", 2);
                    setSubject(ID, 8, "Discipleship and Leadership", 2);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "ASIC Design through FPGA Implementation (Embedded Approach) (Lecture)", 1);
                    setSubject(ID, 1, "ASIC Design through FPGA Implementation (Embedded Approach) (Laboratory)", 1);
                    setSubject(ID, 2, "Real-time Embedded Systems (Lecture)", 1);
                    setSubject(ID, 3, "Real-time Embedded Systems (Laboratory)", 1);
                    setSubject(ID, 4, "Advanced Topics in Computer Engineering", 1);
                    setSubject(ID, 5, "Digital Signal Processing", 1);
                    setSubject(ID, 6, "Art Appreciation", 2);
                    setSubject(ID, 7, "World Literature", 2);
                    setSubject(ID, 8, "Readings in Philippine History", 2);
                }
            }
        }
    }
    else if (college == 2)
    {
        if (course == 1)
        {
            if (yearLevel == 1)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Understanding the Self", 2);
                    setSubject(ID, 1, "Mathematics in the Modern World", 2);
                    setSubject(ID, 2, "Readings in Philippine History", 2);
                    setSubject(ID, 3, "Purposive Communication", 2);
                    setSubject(ID, 4, "National Service Training Program 1", 2);
                    setSubject(ID, 5, "Movement Competency Training", 2);
                    setSubject(ID, 6, "Faith and Revelation", 2);
                    setSubject(ID, 7, "Introduction to Psychology", 1);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Organic and Inorganic Chemistry", 1);
                    setSubject(ID, 1, "Exercise-based Fitness Activities", 2);
                    setSubject(ID, 2, "Peace Education and Indigenous People Studies", 2);
                    setSubject(ID, 3, "National Service Training Program 2", 2);
                    setSubject(ID, 4, "Filipino Psychology", 1);
                    setSubject(ID, 5, "Psychological Statistics", 1);
                }
            }
            else if (yearLevel == 2)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Life, Works, and Writings of Dr. Jose Rizal", 2);
                    setSubject(ID, 1, "Anatomy and Physiology", 1);
                    setSubject(ID, 2, "Contemporary World", 2);
                    setSubject(ID, 3, "First Aid and Water Safety", 2);
                    setSubject(ID, 4, "Science, Technology and Society", 2);
                    setSubject(ID, 5, "Experimental Psychology", 1);
                    setSubject(ID, 6, "Theories of Personality", 1);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Martial Arts", 2);
                    setSubject(ID, 1, "Christ and His Gospels", 2);
                    setSubject(ID, 2, "Public Speaking", 2);
                    setSubject(ID, 3, "Developmental Psychology", 1);
                    setSubject(ID, 4, "Human Genetics", 1);
                    setSubject(ID, 5, "Cognitive Psychology", 1);
                    setSubject(ID, 6, "Field Methods in Psychology", 1);
                }
            }
            else if (yearLevel == 3)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Art Appreciation", 2);
                    setSubject(ID, 1, "Ethics", 2);
                    setSubject(ID, 2, "Abnormal Psychology", 1);
                    setSubject(ID, 3, "Industrial Psychology", 1);
                    setSubject(ID, 4, "Advanced College Physics", 1);
                    setSubject(ID, 5, "Physiological Psychology", 1);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Life in Communion", 2);
                    setSubject(ID, 1, "Introduction to Clinical Psychology", 1);
                    setSubject(ID, 2, "Psychological Assessment", 1);
                    setSubject(ID, 3, "Research in Psychology 1", 1);
                    setSubject(ID, 4, "Social Psychology", 1);
                }
            }
            else if (yearLevel == 4)
            {
                if (semester == 1)
                {
                    setSubject(ID, 0, "Research in Psychology 2", 1);
                    setSubject(ID, 1, "Forensic Science", 1);
                    setSubject(ID, 2, "Discipleship and Leadership", 2);
                }
                else if (semester == 2)
                {
                    setSubject(ID, 0, "Abnormal Psychology Enhancement", 1);
                    setSubject(ID, 1, "Developmental Psychology Enhancement", 1);
                    setSubject(ID, 2, "Industrial Psychology Enhancement", 1);
                    setSubject(ID, 3, "Psychological Assessment Enhancement", 1);
                    setSubject(ID, 4, "Practicum in Psychology (Clinical Setting - 150 hours)", 1);
                }
            }
        }
    }

    cout << "!! SUCCESSFULLY ADDED THE STUDENT !!" << endl << endl;

    numberOfStudents++;

    menu();
}

void setSubject(int ID, int index, string name, int type)
{
    students[ID].subjects[index].name = name;
    students[ID].subjects[index].type = type;
}

void displayStudents()
{
    int filter;

    cout << "!! PLEASE SELECT FILTER !!" << endl;
    cout << "1 = all, 2 = by college" << endl;
    cout << ": "; cin >> filter;

    if (filter == 1)
    {
        cout << "!! PLEASE SELECT FILTER !!" << endl;
        cout << "1 = by ID, 2 = alphabetical, 3 = by age, 4 = by sex" << endl;
        cout << ": "; cin >> filter;
        cout << endl << "!! LIST OF STUDENTS !!" << endl;
        vector<string> names;
        int minAge;
        int bufferMinAge = 500;

        switch (filter)
        {
        case 1:
            for (int i = 0; i < numberOfStudents; i++)
            {
                for (int j = 0; j < maximumNumberOfStudents; j++)
                {
                    if (students[j].ID == i)
                    {
                        displayStudent(j);
                        break;
                    }
                }
            }

            break;
        case 2:
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].ID == -1) continue;
                names.push_back(students[i].lastName);
                if (names.size() == numberOfStudents) break;
            }
            sort(names.begin(), names.end());
            for (int i = 0; i < numberOfStudents; i++)
            {
                for (int j = 0; j < maximumNumberOfStudents; j++)
                {
                    if (students[j].ID == -1) continue;
                    if (students[j].lastName == names[i])
                    {
                        displayStudent(j);
                        if (i == numberOfStudents - 1) break;
                    }
                }
            }
            break;
        case 3:
            minAge = students[0].age;
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].ID == -1) continue;
                if (students[i].age < minAge) minAge = students[i].age;
            }
            bufferMinAge = minAge + 1;
            for (int i = 0; i < numberOfStudents; i++)
            {
                for (int j = 0; j < maximumNumberOfStudents; j++)
                {
                    if (students[j].age < minAge) continue;;
                    if (students[j].age == minAge) displayStudent(j);
                    if (students[j].age > minAge && students[j].age <= bufferMinAge) bufferMinAge = students[j].age;
                }
                minAge = bufferMinAge;
                bufferMinAge = 500;
            }
            break;
        case 4:
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].ID == -1) continue;
                if (students[i].sex == 'F') displayStudent(i);
            }
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].ID == -1) continue;
                if (students[i].sex == 'M') displayStudent(i);
            }
            break;
        
        default:
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            displayStudents();
            break;
        }
    }
    else if (filter == 2)
    {
        cout << "1 = ENGINEERING | 2 = ARTS AND SCIENCES" << endl << "SELECT COLLEGE: "; cin >> filter;

        if (filter == 1)
        {
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].college == 1)
                {
                    displayStudent(i);
                }
                else continue;
            }

            cout << "1 = FAIL | 2 = PASS | 3 = NO" << endl << "DISPLAY REMARKS: "; cin >> filter;

            clearConsole();

            if (filter == 1)
            {
                cout << "STUDENTS WHO FAILED" << endl;
                for (int i = 0; i < maximumNumberOfStudents; i++)
                {
                    if (students[i].college != 1) continue;
                    float semestralTotal;
                    int numberOfSubjs = 0;
                    float semestral;
                    float generalAverage;
                    for (int  j = 0; j < 15; j++)
                    {
                        if (students[i].subjects[j].name == "") continue;
                        if (students[i].subjects[j].type == 1)
                        {
                            semestral = students[i].subjects[j].grades[0] * 0.2 + students[i].subjects[j].grades[1] * 0.3 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        else
                        {
                            semestral = students[i].subjects[j].grades[1] * 0.5 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        semestralTotal += semestral;
                        numberOfSubjs++;
                    }   
                    generalAverage = round(semestralTotal / numberOfSubjs);
                    if (generalAverage < 75)
                    {
                        displayStudent(i);
                    }
                    else
                    {
                        continue;
                    }
                }
            }
            else if (filter = 2)
            {
                cout << "STUDENTS WHO PASSED" << endl;
                for (int i = 0; i < maximumNumberOfStudents; i++)
                {
                    if (students[i].college != 1) continue;
                    float semestralTotal;
                    int numberOfSubjs = 0;
                    float semestral;
                    float generalAverage;
                    for (int  j = 0; j < 15; j++)
                    {
                        if (students[i].subjects[j].name == "") continue;
                        if (students[i].subjects[j].type == 1)
                        {
                            semestral = students[i].subjects[j].grades[0] * 0.2 + students[i].subjects[j].grades[1] * 0.3 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        else
                        {
                            semestral = students[i].subjects[j].grades[1] * 0.5 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        semestralTotal += semestral;
                        numberOfSubjs++;
                    }
                    generalAverage = round(semestralTotal / numberOfSubjs);
                    if (generalAverage < 75)
                    {
                        continue;
                    }
                    else
                    {
                        displayStudent(i);
                    }
                }
            }
            else if (filter == 3)
            {
                clearConsole();
                menu();
            }
        }
        else if (filter == 2)
        {
            for (int i = 0; i < maximumNumberOfStudents; i++)
            {
                if (students[i].college == 2)
                {
                    displayStudent(i);
                }
                else continue;
            }

            cout << "1 = FAIL | 2 = PASS | 3 = NO" << endl << "DISPLAY REMARKS: "; cin >> filter;

            clearConsole();

            if (filter == 1)
            {
                cout << "STUDENTS WHO FAILED" << endl;
                for (int i = 0; i < maximumNumberOfStudents; i++)
                {
                    if (students[i].college != 2) continue;
                    float semestralTotal;
                    int numberOfSubjs = 0;
                    float semestral;
                    float generalAverage;
                    for (int  j = 0; j < 15; j++)
                    {
                        if (students[i].subjects[j].name == "") continue;
                        if (students[i].subjects[j].type == 1)
                        {
                            semestral = students[i].subjects[j].grades[0] * 0.2 + students[i].subjects[j].grades[1] * 0.3 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        else
                        {
                            semestral = students[i].subjects[j].grades[1] * 0.5 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        semestralTotal += semestral;
                        numberOfSubjs++;
                    }   
                    generalAverage = round(semestralTotal / numberOfSubjs);
                    if (generalAverage < 75)
                    {
                        displayStudent(i);
                    }
                    else
                    {
                        continue;
                    }
                }
            }
            else if (filter = 2)
            {
                cout << "STUDENTS WHO PASSED" << endl;
                for (int i = 0; i < maximumNumberOfStudents; i++)
                {
                    if (students[i].college != 2) continue;
                    float semestralTotal;
                    int numberOfSubjs = 0;
                    float semestral;
                    float generalAverage;
                    for (int  j = 0; j < 15; j++)
                    {
                        if (students[i].subjects[j].name == "") continue;
                        if (students[i].subjects[j].type == 1)
                        {
                            semestral = students[i].subjects[j].grades[0] * 0.2 + students[i].subjects[j].grades[1] * 0.3 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        else
                        {
                            semestral = students[i].subjects[j].grades[1] * 0.5 + students[i].subjects[j].grades[2] * 0.5;
                        }
                        semestralTotal += semestral;
                        numberOfSubjs++;
                    }
                    generalAverage = round(semestralTotal / numberOfSubjs);
                    if (generalAverage < 75)
                    {
                        continue;
                    }
                    else
                    {
                        displayStudent(i);
                    }
                }
            }
            else if (filter == 3)
            {
                clearConsole();
                menu();
            }
        }
        else
        {
            cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
            cin.get();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            menu();
        }
    }
    else
    {
        cout << endl << "!! PLEASE ENTER VALID INPUT !!" << endl << endl;
        cin.get();
        displayStudents();
    }

    menu();
}

void displayStudent(int ID)
{
    cout << students[ID].ID << " | " << students[ID].firstName << " | " << students[ID].middleName << " | " << students[ID].lastName << " | " << students[ID].age << " | " << students[ID].sex << " | " << students[ID].address << endl << endl;
}

void clearConsole() {
    cout << "\033[2J\033[1;1H";
}