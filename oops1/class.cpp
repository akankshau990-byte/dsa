
#include <iostream>
using namespace std;

class Student
{
private:
  int age;

public:
  void setAge(int a)
  {
    age = a;
  }

  int getAge()
  {
    return age;
  }
};

int main()
{
  Student S1;

  S1.setAge(18);

  cout << S1.getAge();

  return 0;
}