#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file("students.txt");

    if (!file)
    {
        cout << "File not found!";
        return 0;
    }

    int roll;
    string name;
    float marks;
    int count = 0;

    cout << "---------------------------------\n";
    cout << "Roll No\tName\tMarks\n";
    cout << "---------------------------------\n";

    while (file >> roll >> name >> marks)
    {
        cout << roll << "\t" << name << "\t" << marks << endl;
        count++;
    }

    file.close();

    cout << "\nTotal Records = " << count;

    return 0;
}
