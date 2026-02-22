#include<string>
using namespace std;
class Student
{
private:
    string name;
    string roll;
    float grade;

public:
    Student();
    bool setName(string n);
    bool setRoll(string r);
    bool setGrade(float g);
    string getName();
    string getRoll();
    float getGrade();
    ~Student();  //destructor
};
Student::Student()
{
    name = "";
    roll = "";
    grade = 0.0;
}
bool Student::setName(string n)
{
    //if no name
    if (n.length() == 0)
        return 0;

    //checking for digits
    for (int i = 0; i < n.length(); i++)
    {
        if (!isalpha(n[i]) && n[i] != ' ')
        {
            return 0;
        }
    }
    name = n;
    return 1;

}
bool Student::setRoll(string r)
{
    if (r.length() == 0)
        return 0;

    for (int i = 0; i < r.length(); i++)
    {
        if (!isdigit(r[i]))
            return 0;
    }

    roll = r;
    return true;
}
bool Student::setGrade(float g)
{
    if (g < 0) {
        return 0;
    }
    else {
        grade = g;
        return 1;
    }
}
string Student::getName()
{
    return name;
}
string Student::getRoll()
{
    return roll;
}
float Student::getGrade()
{
    return grade;
}
Student::~Student()
{
    //destructor, but since we are not dynamically allocating any resources in this class, there is
    // nothing to free
}