#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string line;

    ifstream in("fruit.txt");

    if (!in.is_open())
    {
        cout << "Error, file is not opened";
        return 1;
    }

    cout << "The fruits: " << endl;

    while (getline(in, line))
    {
        cout << line << endl;
    }

    in.close();

    ofstream out("fruit.txt", ios::app);               // فنهاية الملف fresh fruits لإضافة app هنستخدم 

    if (!out.is_open())
    {
        cout << "Error, file is not opened";
        return 1;
    }

    out << "Fresh Fruits" << endl;
    out.close();

    cout << "Fresh Fruits saved successfully" << endl;

    return 0;
}
