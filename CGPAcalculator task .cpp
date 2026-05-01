#include <iostream>
#include <string>
#include <vector>
#include <windows.h>
using namespace std;
class Course
{
private:
    string Course_Name;
    float grade;
    float Credit_Hours;

public:
    float Obtained_grade_point()
    {
        return grade * Credit_Hours;
    }
    Course(float g, float creditH)
    {
        grade = g;
        Credit_Hours = creditH;
    }
    float getCredits()
    {
        return Credit_Hours;
    }
};

class CGPA_Calculator
{
private:
    vector<Course> all_Course;

public:
    void add_course(float grade, float credithours)
    {
        Course c1(grade, credithours);
        all_Course.push_back(c1);
    }
    void calculate_CGPA()
    {
        float sum_gpoint = 0, sum_credits = 0;
        for (int i = 0; i < all_Course.size(); i++)
        {
            sum_gpoint += all_Course[i].Obtained_grade_point();
            sum_credits += all_Course[i].getCredits();
        }
        float result = sum_gpoint / sum_credits;
        cout << "The CGPA is :" << result;
    }
};
int main()
{
    cout << "**********************************" << endl;
    cout << "    STUDENT CGPA CALCULATOR  " << endl;
    cout << "**********************************" << endl;
    CGPA_Calculator cgpa1;
    cout << "\n~~~ COURSE INFORMATION ~~~" << endl;
    int numCourse;
    cout << "\nEnter the number of Courses:";
    cin >> numCourse;
    for (int i = 1; i <= numCourse; i++)
    {
        float tempgrade;
        float tempcredits;
        cout << "\n COURSE #" << i << endl;
        cout << "Enter the grade of course : ";
        cin >> tempgrade;
        cout << "Enter the credit hours of course : ";
        cin >> tempcredits;
        cgpa1.add_course(tempgrade, tempcredits);
    }
    cout << "\nGenerating Report";
    for (int i = 0; i < 3; i++)
    {
        Sleep(500); // Wait half a second
        cout << ".";
    }
    cout << "\n"
         << endl;
    cgpa1.calculate_CGPA();
    return 0;
}