#include <iostream>
using namespace std;
int main()
{
    //Get the numbers of Students
    int total;
    cout << "Enter number of students: ";
    cin >> total;
    //Use dynamic arrays
    string* names = new string[total];//String type is Use for more then one Alphabet.This array use for names
    int* marks = new int[total * 6];//total(Number of Student)*6 means har student ke 6 subjects han.This array use for marks user enter
    char* grades = new char[total];//char type use for only 1 alphabet.Grades ke leye array ha
    char* results = new char[total * 6];//char type use for only 1 alphabet.for each subject result
    //Variable Declaration
    double accumulated = 0;//double type use for store long float(1.2345) values.
    string topper = ""; //String type is Use for more then one Alphabet.
    double record = -1.0;//double type use for store long float(1.2345) values.
    int passed = 0; //Int type use for store whole numbers. To count how many students passed
    int failed = 0; //To count how many students failed
    int position = 0; //To track the index of marks in the big array
    //Get student data
    for (int student = 0; student < total; student++)//1st loop 
    {
        cout << "\n--- Student " << student + 1 << " ---\n";
        cout << "Enter student name: ";
        cin >> names[student];//Storing name of the student in our names array
        cout << "Enter marks between 0-100\n";//only show statement every time loop run
        int sum = 0;//we use it in loop because after 1 processing we want it 0 again.
        for (int subject = 0; subject < 6; subject++) //2nd loop nested 
        {
            position = (student * 6) + subject;//Calculating the exact index for each student's 6 subjects
            switch (subject) {
            case 0:
                cout << "1.Urdu: ";
                break;
            case 1:
                cout << "2.English: ";
                break;
            case 2:
                cout << "3.Maths: ";
                break;
            case 3:
                cout << "4.Physics: ";
                break;
            case 4:
                cout << "5.Computer: ";
                break;
            case 5:
                cout << "6.Pak-Study: ";
                break;
            default:
                cout << "";
            }
            cin >> marks[position];

            while (marks[position] < 0 || marks[position] > 100) {
                cout << "Invalid marks! Enter between 0-100: ";
                cin >> marks[position]; //Asking again if marks are wrong
            }

            int score = marks[position]; //Storing current subject marks in a variable
            if (score >= 90)
            {
                results[position] = 'A'; //Setting grade A for individual subject
            }
            else if (score >= 80 && score <= 90)
            {
                results[position] = 'B'; //Setting grade B for individual subject
            }
            else if (score >= 70 && score <= 80)
            {
                results[position] = 'C'; //Setting grade C for individual subject
            }
            else if (score >= 60 && score <= 70)
            {
                results[position] = 'D'; //Setting grade D for individual subject
            }
            else
            {
                results[position] = 'F'; //Setting grade F for individual subject
            }
            sum += score; //Adding marks to find the total for one student
        }

        double percentage = sum / 6.0; //Finding percentage by dividing total marks with number of subjects
        accumulated += percentage; //Adding student's percentage to class total

        if (percentage > record) {
            record = percentage; //Updating record if this student has highest percentage
            topper = names[student]; //Storing name of the topper
        }

        if (percentage >= 50)
        {
            passed++; //Increasing pass count
        }
        else
        {
            failed++; //Increasing fail count
        }
        if (percentage >= 90)
        {
            grades[student] = 'A'; //Setting overall grade A
        }
        else if (percentage >= 80)
        {
            grades[student] = 'B'; //Setting overall grade B
        }
        else if (percentage >= 70)
        {
            grades[student] = 'C'; //Setting overall grade C
        }
        else if (percentage >= 60)
        {
            grades[student] = 'D'; //Setting overall grade D
        }
        else
        {
            grades[student] = 'F'; //Setting overall grade F
        }
    }

    cout << "\n\n========== DETAILED STUDENT RESULTS ==========\n";
    for (int item = 0; item < total; item++) { //Loop to display each student's full result
        cout << "\nStudent: " << names[item] << endl;
        cout << "Subject-wise Grades:\n";

        for (int list = 0; list < 6; list++) { //Nested loop to print marks of all 6 subjects
            int current = (item * 6) + list;
            cout << " - Subject " << list + 1 << ": " << marks[current] << " (" << results[current] << ")\n";
        }

        int individual = 0;
        for (int add = 0; add < 6; add++) individual += marks[(item * 6) + add]; //Calculating total marks for display

        cout << "Overall Percentage: " << individual / 6.0 << "%" << endl;
        cout << "Overall Grade: " << grades[item] << endl;
        cout << "----------------------------------------------\n";
    }

    cout << "\n========== CLASS STATISTICS ==========\n";
    cout << "Class Average: " << accumulated / total << "%" << endl; //Displaying average of the whole class
    cout << "Top Scorer: " << topper << " (" << record << "%)" << endl; //Displaying topper name and marks
    cout << "Students Passed: " << passed << endl; //Total number of passed students
    cout << "Students Failed: " << failed << endl; //Total number of failed students
    cout << "======================================\n";

    delete[] names; //Deleting dynamic array from memory
    delete[] marks; //Deleting dynamic array from memory
    delete[] grades; //Deleting dynamic array from memory
    delete[] results; //Deleting dynamic array from memory

    return 0;
}