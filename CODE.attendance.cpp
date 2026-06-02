#include <iostream>
using namespace std;

int main()
{
    int students;
    int attendance[100][100];

    int days = 0;
    int choice;

    cout << "Enter number of students in the class: ";
    cin >> students;

    while (true)
    {
        cout << endl;
        cout << "==========================" << endl;
        cout << "Day " << days + 1 << " Attendance" << endl;
        cout << "==========================" << endl;

        for (int i = 0; i < students; i++)
        {
            int status;

            cout << "Student " << i + 1 << endl;
            cout << "Enter 1 if Present" << endl;
            cout << "Enter 0 if Absent" << endl;
            cout << "Attendance: ";

            cin >> status;

            attendance[i][days] = status;

            cout << endl;
        }

        days = days + 1;

        cout << endl;
        cout << "What do you want to do next?" << endl;
        cout << "1. Show Attendance Percentage" << endl;
        cout << "2. Continue Taking Attendance" << endl;
        cout << "Enter Choice: ";

        cin >> choice;

        if (choice == 1)
        {
            cout << endl;
            cout << "==================================" << endl;
            cout << "ATTENDANCE REPORT" << endl;
            cout << "==================================" << endl;

            for (int i = 0; i < students; i++)
            {
                int present_days = 0;

                for (int j = 0; j < days; j++)
                {
                    if (attendance[i][j] == 1)
                    {
                        present_days = present_days + 1;
                    }
                }

                int total_days = days;

                float percentage;

                percentage = (float)present_days;
                percentage = percentage / total_days;
                percentage = percentage * 100;

                cout << endl;
                cout << "Student Number : " << i + 1 << endl;
                cout << "Total Days     : " << total_days << endl;
                cout << "Present Days   : " << present_days << endl;
                cout << "Percentage     : " << percentage << "%" << endl;

                if (percentage >= 75)
                {
                    cout << "Status         : Good Attendance" << endl;
                }
                else
                {
                    cout << "Status         : Low Attendance" << endl;
                }

                cout << "----------------------------------" << endl;
            }

            break;
        }
        else if (choice == 2)
        {
            cout << endl;
            cout << "Moving to next day..." << endl;
        }
        else
        {
            cout << endl;
            cout << "Invalid Choice!" << endl;
            cout << "Program Ending..." << endl;
            break;
        }
    }

    cout << endl;
    cout << "Thank You For Using Attendance System" << endl;

    return 0;
}
