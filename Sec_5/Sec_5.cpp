#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice = 'y';

    ofstream myfile("students.txt", ios::app);

    while (choice == 'y')
    {
        cout << "Enter Name: ";
        cin.getline(name, 20);

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Grade: ";
        cin >> grade;

        myfile << name << ", " << id << ", " << grade << " " << endl;

       
        cin.ignore();
    }

    myfile.close();
    return 0;
}
