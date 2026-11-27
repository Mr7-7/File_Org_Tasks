#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string names[4];

    ifstream in("names.txt");
    if (in.fail())
    {
        cout << "Unable to open the file";
        return 1;
    }

    for (int i = 0; i < 4; i++)
    {
        getline(in, names[i]);
    }
    in.close();

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3 - i; j++)
        {
            if (names[j] > names[j + 1])
            {
                string temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    cout << "Names sorted successfully" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << names[i] << endl;
    }

    return 0;
}
