
//#include <iostream>
//#include <fstream>
//using namespace std;
//
//int main()
//{
//    string name;
//    int marks;
//
//    cout << "Enter student name: ";
//    getline(cin, name);
//
//    cout << "Enter student marks: ";
//    cin >> marks;
//
//    ofstream file("student.txt");
//
//    file << "Student Name: " << name << endl;
//    file << "Marks: " << marks << endl;
//
//    file.close();
//
//    cout << "Data saved successfully!";
//
//    return 0;
//}




//#include <iostream>
//#include <fstream>
//using namespace std;
//
//int main()
//{
//    string line;
//
//    ifstream file("student.txt");
//
//    if (!file)
//    {
//        cout << "File not found!";
//        return 0;
//    }
//
//    while (getline(file, line))
//    {
//        cout << line << endl;
//    }
//
//    file.close();
//
//    return 0;
//}






//#include <iostream>
//#include <fstream>
//using namespace std;
//
//int main()
//{
//    int num, sum = 0;
//
//    ofstream file("numbers.txt");
//
//    cout << "Enter 5 numbers:" << endl;
//
//    for (int i = 1; i <= 5; i++)
//    {
//        cin >> num;
//        file << num << endl;
//    }
//
//    file.close();
//
//    ifstream readFile("numbers.txt");
//
//    while (readFile >> num)
//    {
//        sum = sum + num;
//    }
//
//    readFile.close();
//
//    cout << "Sum of 5 numbers = " << sum;
//
//    return 0;
//}




#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string name;
    int age;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter student age: ";
    cin >> age;

    ofstream file("student_records.txt", ios::app);

    file << "Name: " << name << endl;
    file << "Age: " << age << endl;
    file << "----------------" << endl;

    file.close();

    cout << "New record added successfully!";

    return 0;
}




