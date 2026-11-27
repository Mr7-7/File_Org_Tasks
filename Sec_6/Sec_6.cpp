#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int grade;

    ofstream out("grades.txt", ios::out);
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter grade " << i + 1 << ": ";
        cin >> grade;
        out << grade << endl;
    }
    out.close();

    ifstream in("grades.txt", ios::in);
    if (in.fail())
    {
        cout << "Unable to open the file";
        return 1;
    }

    cout << "Grades in the file:" << endl;
    while (in >> grade)
    {
        cout << grade << endl;
    }
    in.close();

    int x;
    cout << "Enter the grade you want to delete: ";
    cin >> x;

    ifstream old("grades.txt", ios::in);
    ofstream temp("temp.txt", ios::out);
    while (old >> grade)
    {
        if (grade != x)
            temp << grade << endl;
    }
    old.close();
    temp.close();

    ifstream temp("temp.txt", ios::in);
    ofstream original("grades.txt", ios::out | ios::trunc);
    if (temp.fail() && original.fail())
    {
        cout << "Error";
        return 1;
    }

    while (temp >> grade)
    {
        original << grade << endl;
    }
    temp.close();
    original.close();

    cout << "Grade deleted successfully";
    return 0;
}
