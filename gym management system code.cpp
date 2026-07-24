#include <iostream>
using namespace std;

const int SIZE = 50;

char names[SIZE][30];
int ages[SIZE];
float weights[SIZE];
float heights[SIZE];
float bmi[SIZE];
int workout[SIZE];
int plan[SIZE];

int totalMembers = 0;

float calculateBMI(float w, float h)
{
    return w / (h * h);
}

void addMember()
{
    if (totalMembers >= SIZE)
    {
        cout << "\nGym is Full!\n";
        return;
    }

    cout << "\nEnter Name: ";
    cin >> names[totalMembers];

    cout << "Enter Age: ";
    cin >> ages[totalMembers];

    cout << "Enter Weight (kg): ";
    cin >> weights[totalMembers];

    cout << "Enter Height (m): ";
    cin >> heights[totalMembers];

    cout << "Enter Workout Hours: ";
    cin >> workout[totalMembers];

    cout << "Enter Plan (1=Basic (Rs.2000), 2=Standard (Rs.4000), 3=Premium (Rs.6000)): ";
    cin >> plan[totalMembers];

    bmi[totalMembers] =
        calculateBMI(weights[totalMembers],
                     heights[totalMembers]);

    totalMembers++;

    cout << "\nMember Added Successfully!\n";
}

void displayMembers()
{
    if (totalMembers == 0)
    {
        cout << "\nNo Members Found!\n";
        return;
    }

    cout << "\n===== MEMBER LIST =====\n";

    for (int i = 0; i < totalMembers; i++)
    {
        cout << "\nMember " << i + 1 << endl;
        cout << "Name: " << names[i] << endl;
        cout << "Age: " << ages[i] << endl;
        cout << "Weight: " << weights[i] << endl;
        cout << "Height: " << heights[i] << endl;
        cout << "BMI: " << bmi[i] << endl;
        cout << "Workout Hours: " << workout[i] << endl;

        if (plan[i] == 1)
            cout << "Plan: Basic (Rs.2000)" << endl;
        else if (plan[i] == 2)
            cout << "Plan: Standard (Rs.4000)" << endl;
        else
            cout << "Plan: Premium (Rs.6000)" << endl;
    }
}

void searchMember()
{
    if (totalMembers == 0)
    {
        cout << "\nNo Members Available!\n";
        return;
    }

    char search[30];
    bool found = false;

    cout << "\nEnter Name To Search: ";
    cin >> search;

    for (int i = 0; i < totalMembers; i++)
    {
        int j = 0;
        bool same = true;

        while (search[j] != '\0' || names[i][j] != '\0')
        {
            if (search[j] != names[i][j])
            {
                same = false;
                break;
            }
            j++;
        }

        if (same)
        {
            found = true;

            cout << "\nMember Found!\n";
            cout << "Name: " << names[i] << endl;
            cout << "Age: " << ages[i] << endl;
            cout << "BMI: " << bmi[i] << endl;
            break;
        }
    }

    if (!found)
    {
        cout << "\nMember Not Found!\n";
    }
}

void bmiReport()
{
    if (totalMembers == 0)
    {
        cout << "\nNo Members Available!\n";
        return;
    }

    float total = 0;

    cout << "\n===== BMI REPORT =====\n";

    for (int i = 0; i < totalMembers; i++)
    {
        total += bmi[i];

        cout << names[i]
             << " BMI = "
             << bmi[i];

        if (bmi[i] < 18.5)
            cout << " Underweight";

        else if (bmi[i] < 25)
            cout << " Normal";

        else
            cout << " Overweight";

        cout << endl;
    }

    cout << "\nAverage BMI = "
         << total / totalMembers
         << endl;
}

void mostActiveMember()
{
    if (totalMembers == 0)
    {
        cout << "\nNo Members Available!\n";
        return;
    }

    int index = 0;

    for (int i = 1; i < totalMembers; i++)
    {
        if (workout[i] > workout[index])
        {
            index = i;
        }
    }

    cout << "\n===== MOST ACTIVE MEMBER =====\n";
    cout << "Name: "
         << names[index]
         << endl;

    cout << "Workout Hours: "
         << workout[index]
         << endl;
}

void revenueReport()
{
    if (totalMembers == 0)
    {
        cout << "\nNo Members Available!\n";
        return;
    }

    int revenue = 0;
    int basic = 0;
    int standard = 0;
    int premium = 0;

    for (int i = 0; i < totalMembers; i++)
    {
        if (plan[i] == 1)
        {
            revenue += 2000;
            basic++;
        }
        else if (plan[i] == 2)
        {
            revenue += 4000;
            standard++;
        }
        else if (plan[i] == 3)
        {
            revenue += 6000;
            premium++;
        }
    }

    cout << "\n===== REVENUE REPORT =====\n";
    cout << "Basic Members: " << basic << endl;
    cout << "Standard Members: " << standard << endl;
    cout << "Premium Members: " << premium << endl;
    cout << "Total Revenue: Rs. " << revenue << endl;
}

int main()
{
    int choice;

    do
    {
        cout << "\n\n===== GYM MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Member";
        cout << "\n2. Display Members";
        cout << "\n3. Search Member";
        cout << "\n4. BMI Report";
        cout << "\n5. Most Active Member";
        cout << "\n6. Revenue Report";
        cout << "\n7. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addMember();
            break;

        case 2:
            displayMembers();
            break;

        case 3:
            searchMember();
            break;

        case 4:
            bmiReport();
            break;

        case 5:
            mostActiveMember();
            break;

        case 6:
            revenueReport();
            break;

        case 7:
            cout << "\nThank You For Using The System!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 7);

    return 0;
}