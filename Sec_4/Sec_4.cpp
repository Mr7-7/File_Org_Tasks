#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int n;
    cout << " Please Enter persons: ";
    cin >> n;

    ofstream out("persons.txt");
    for (int i = 0; i < n; i++)
    {
        string name;
        int age;

        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;

        out << name << " " << age << endl;
    }
    out.close();

    string name, youngName, oldName;
    int age, youngAge, oldAge;

    ifstream in("persons.txt");
    in >> youngName >> youngAge;
    oldName = youngName;
    oldAge = youngAge;

    while (in >> name >> age)
    {
        if (age < youngAge) 
        { youngName = name; youngAge = age; }
        if (age > oldAge) 
        { oldName = name; oldAge = age; }
    }
    in.close();

    ofstream results("results.txt");
    results << "Younger: " << youngName << " " << youngAge << endl;
    results << "Older: " << oldName << " " << oldAge << endl;
    results.close();

    cout << "DATA Saved successfully";
    return 0;
}