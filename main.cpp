#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
// Enum is used to sotre the Grade of students with difult A=0
enum Grade
{
    A,
    B,
    C,
    D,
    F
};
// Struct Stunden to store Student data
struct Student
{
    int id;
    string name;
    float subMarks[3];
    float total;
    float avg;
    Grade grade;
};
float sum(float arr[3])
{
    float sum = 0;
    for (int i = 0; i < 3; i++)
    {
        sum += arr[i];
    }
    return sum;
}

Grade gradeAssign(float marks)
{

    if (marks >= 85)
    {
        return A;
    }
    else if (marks >= 75)
    {
        return B;
    }
    else if (marks >= 65)
    {
        return C;
    }
    else if (marks >= 50)
    {
        return D;
    }
    else
    {
        return F;
    }
}
char gradeDisplay(Grade g)
{
    switch (g)
    {
    case A:
        return 'A';
    case B:
        return 'B';
    case C:
        return 'C';
    case D:
        return 'D';
    case F:
        return 'F';
    default:
        return '?';
    }
}
void displayRecord(Student arr[], int n)
{
    cout << "----------------------------------------------------------------------------------------------------------\n";
    cout << setw(10) << "| ID\t" << "|" << setw(20) << "Name\t" << "|" << setw(10) << "English\t" << "|" << setw(10) << "Programming\t" << "|" << setw(10) << "Maths\t" << "|" << setw(10) << "Total Marks\t" << "|" << setw(10) << "Average\t" << "|" << setw(10) << "Grade\t" << "|\n";

    for (int i = 0; i < n; i++)
    {
        cout << "| " << setw(10) << arr[i].id << "\t" << "|" << setw(20) << arr[i].name << "\t" << "|" << setw(10) << arr[i].subMarks[0] << "\t" << "|" << setw(10) << arr[i].subMarks[1] << "\t" << "|" << setw(10) << arr[i].subMarks[2] << "\t" << "|" << setw(10) << arr[i].total << "\t" << "|" << setw(10) << arr[i].avg << "\t" << "|" << setw(10) << gradeDisplay(arr[i].grade) << "\t" << "|\n";
    }
    cout << "----------------------------------------------------------------------------------------------------------\n";
};
void lowestMarks(Student arr[], int n)
{
    float lowest = arr[0].avg;
    string name = arr[0].name;
    for (int i = 0; i < n; i++)
    {
        if (lowest > arr[i].avg)
        {
            lowest = arr[i].avg;
            name = arr[i].name;
        }
    }
    cout << name;
}
void highestMarks(Student arr[], int n)
{
    float highest = arr[0].avg;
    string name = arr[0].name;
    for (int i = 0; i < n; i++)
    {
        if (highest < arr[i].avg)
        {
            highest = arr[i].avg;
            name = arr[i].name;
        }
    }
    cout << name;
}
float classAvg(Student arr[], int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i].avg;
    }
    return (sum / n);
}
void gradeCount(Student arr[], int n)
{
    int A, B, C, D, F;
    A = B = C = D = F = 0;
    for (int i = 0; i < n; i++)
    {
        switch (arr[i].grade)
        {
        case 0:
            A += 1;
            break;
        case 1:
            B += 1;
            break;
        case 2:
            C += 1;
            break;
        case 3:
            D += 1;
            break;
        case 4:
            F += 1;
            break;
        }
    }
    cout << "Students with A Grade : " << A << endl;
    cout << "Students with B Grade : " << B << endl;
    cout << "Students with C Grade : " << C << endl;
    cout << "Students with D Grade : " << D << endl;
    cout << "Students with F Grade : " << F << endl;
}
void aboveAvg(Student arr[], int n)
{
    float avg = classAvg(arr, n);
    cout << "Students with above avg marks\n";
    for (int i = 0; i < n; i++)
    {
        if (arr[i].avg > avg)
        {
            cout << arr[i].name << "\t";
        }
    }
}
void secondeHigh(Student arr[], int n)
{
    float highest = -0.1f;
    float secondHigh = -0.1f;
    string fname = "", sname = "";
    for (int i = 0; i < n; i++)
    {
        if (arr[i].avg > highest)
        {
            secondHigh = highest;
            highest = arr[i].avg;
            sname = fname;
            fname = arr[i].name;
        }
        else if (arr[i].avg < highest && arr[i].avg > secondHigh)
        {
            secondHigh = arr[i].avg;
            sname = arr[i].name;
        }
    }
    cout << "Second Highest Number are taken by  : " << sname;
}
void highestMarksMul(Student arr[], int n)
{
    float highest = arr[0].avg;
    string name;
    for (int i = 1; i < n; i++)
    {
        if (highest < arr[i].avg)
        {
            highest = arr[i].avg;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (highest == arr[i].avg)
        {
            cout << "Name : " << arr[i].name;
            cout << "\n Total Marks : " << arr[i].total;
        }
    }
}

/// Part 4:

void tranversePointer(Student *arr, int n)
{
    cout << "----------------------------------------------------------------------------------------------------------\n";
    cout << setw(10) << "| ID\t" << "|" << setw(20) << "Name\t" << "|" << setw(10) << "English\t" << "|" << setw(10) << "Programming\t" << "|" << setw(10) << "Maths\t" << "|" << setw(10) << "Total Marks\t" << "|" << setw(10) << "Average\t" << "|" << setw(10) << "Grade\t" << "|\n";

    for (int i = 0; i < n; i++)
    {
        cout << setw(10) << "| " << arr->id << "\t" << "|" << setw(20) << arr->name << "\t" << "|" << setw(10) << arr->subMarks[0] << "\t" << "|" << setw(10) << arr->subMarks[1] << "\t" << "|" << setw(10) << arr->subMarks[2] << "\t" << "|" << setw(10) << arr->total << "\t" << "|" << setw(10) << arr->avg << "\t" << "|" << setw(10) << gradeDisplay(arr->grade) << "\t" << "|\n";
        arr += 1;
    }
    cout << "----------------------------------------------------------------------------------------------------------\n";
}
void highestMarksPointer(Student *arr, int n)
{
    float highest = arr->avg;
    string name = arr->name;
    arr += 1;
    for (int i = 1; i < n; i++)
    {
        if (highest < arr->avg)
        {
            highest = arr->avg;
            name = arr->name;
        }
        arr += 1;
    }
    cout << "Name :" << name<<endl;
}
void recordSwap(Student *arr, int n)
{
    cout << "Enter id of student 1 : ";
    int a;
    cin >> a;
    cout << "Enter id of student 2 : ";
    int b;
    cin >> b;
    Student *s1 = nullptr;
    Student *s2 = nullptr;
    for (int i = 0; i < n; i++)
    {
        if (arr->id == a)
        {
            s1 = arr;
        }
        if (arr->id == b)
        {
            s2 = arr;
        }
        arr += 1;
    }
    if (s1 != nullptr && s2 != nullptr)
    {
        Student temp = *s1;
        *s1 = *s2;
        *s2 = temp;
    }
    else
    {
        cout << "Mismatched Id !! Not Found";
    }
}
void reverseRecord(Student *arr, int n)
{
    Student *a = arr;
    Student *b = arr + (n - 1);
    for (int i = 0; i < (n / 2); i += 1)
    {
        Student temp = *a;
        *a = *b;
        *b = temp;
        a = a + 1;
        b = b - 1;
    }
    tranversePointer(arr,n);
}
void SearchID(Student arr[], int n)
{
    int id;
    cout << "Enter the id to search : ";
    cin >> id;
    for (int i = 0; i < n; i++)
    {
        if (arr[i].id == id)
        {
            cout << "ID :" << arr[i].id << endl;
            cout << "Name :" << arr[i].name << endl;
            cout << "English :" << arr[i].subMarks[0] << endl;
            cout << "Programming  :" << arr[i].subMarks[1] << endl;
            cout << "Maths  :" << arr[i].subMarks[2] << endl;
            cout << "Total  :" << arr[i].total << endl;
            cout << "Average  :" << arr[i].avg << endl;
            cout << "Grade  :" << gradeDisplay(arr[i].grade) << endl;
            break;
        }
    }
}
void SearchGrade(Student arr[], int n)
{
    char g;
    cout << "Enter the grade to search : ";
    cin >> g;
    for (int i = 0; i < n; i++)
    {
        if (gradeDisplay(arr[i].grade) == toupper(g))
        {
            cout << "ID :" << arr[i].id << endl;
            cout << "Name :" << arr[i].name << endl;
            cout << "English :" << arr[i].subMarks[0] << endl;
            cout << "Programming  :" << arr[i].subMarks[1] << endl;
            cout << "Maths  :" << arr[i].subMarks[2] << endl;
            cout << "Total  :" << arr[i].total << endl;
            cout << "Average  :" << arr[i].avg << endl;
            cout << "Grade  :" << gradeDisplay(arr[i].grade) << endl;
        }
    }
}
void menu(Student arr[], int n)
{
    cout << "======================================================================================";
    cout << setw(30) << "STUDENT RECORDS\n";
    char input = ' ';
    cin >> input;
    while (toupper(input) != 'Q')
    {
        switch (toupper(input))
        {
        case 'A':
            displayRecord(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'B':
            SearchID(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'C':
            SearchGrade(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'D':
            cout << "Highest Marks Student/s : \n";
            highestMarksMul(arr, n);
            cout << "Lowest Marks Student : \n";
            lowestMarks(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'E':
            cout << "Grade Wise Stats:\n";
            gradeCount(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'F':
            reverseRecord(arr, n);
            displayRecord(arr, n);
            cout << "1. Press A for All Records \n2. Press B for Student Search through ID \n3. Press C for Student beloging to certain Grade \n4. Press D for Highest and Lowest performing Students \n5. Press E for gradewise Stats \n6. Press F to reverse Studnts records and Display them \n7. Q to Exit Program\n Enter Command";
            cin >> input;
            break;
        case 'Q':
            break;
        }
    }
}

int main()
{
    
    //  Test Data
        Student students[10] = {
        {101, "Ali",    {85.0, 90.0, 88.0}, 263.0, 87.67, A},
        {102, "Bilal",  {92.0, 95.0, 94.0}, 281.0, 93.67, A},
        {103, "Usman",  {70.0, 75.0, 72.0}, 217.0, 72.33, C},
        {104, "Fatima", {96.0, 98.0, 95.0}, 289.0, 96.33, A},
        {105, "Hamza",  {60.0, 65.0, 62.0}, 187.0, 62.33, D},
        {106, "Zainab", {88.0, 84.0, 86.0}, 258.0, 86.00, A},
        {107, "Omer",   {45.0, 50.0, 48.0}, 143.0, 47.67, F},
        {108, "Hira",   {78.0, 80.0, 76.0}, 234.0, 78.00, B},
        {109, "Ahmed",  {99.0, 87.0, 93.33}, 289.0, 96.33, A},
        {110, "Sana",   {68.0, 71.0, 65.0}, 204.0, 68.00, C}
    };
    menu(students,10);
    return 0;
   
}
// Student Sarr[10];
    // // Input the data manually through keyboard
    // cout << "Enter the Records of 10 Stundets \n";
    // for (int i = 0; i < 10; i++)
    // {
    //     cout<<"Record of Student "<<i+1<<endl;
    //     Sarr[i].id = 100 + i; // Id defualt
        
    //     cout << "Name : "; // Name From user
    //     cin.ignore();
    //     getline(cin, Sarr[i].name);

    //     // Entering marks after validation rule (0-100) if not validte sotred zero inplace
    //     string subjects[3] = {"English", "Programming", "Maths"};
    //     for (int j = 0; j < 3; j++)
    //     {   float a;
    //         cout << "Marks in " << subjects[j] << " :";
    //         cin >> a;
    //         if (a >= 0.0 && a <= 100.0)
    //         {
    //             Sarr[i].subMarks[j] = a;
    //         }
    //         else
    //         {
    //             cout << "Invalid Value (Stored as 0)";
    //             Sarr[i].subMarks[j] = 0;
    //         }
    //     }
    //     // sum fuction is used to sum the marks and sotre them
    //     Sarr[i].total = sum(Sarr[i].subMarks);
    //     // Avg is calcuated sotred
    //     Sarr[i].avg = (Sarr[i].total / 3);
    //     // Grade is assigned using a funtion
    //     Sarr[i].grade = gradeAssign(Sarr[i].avg);
    // }
