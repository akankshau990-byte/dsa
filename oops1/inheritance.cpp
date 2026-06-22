#include <iostream>
using namespace std;

class Human
{

public:
  int height;
  int weight;
  int age;

public:
  int getAge()
  {
    return this->age;
  }
  void setWeight(int w)
  {
    this->weight = w;
  }
};

class Male : public Human
{
public:
  string color;

  void attack()
  {
    cout << "Male sleeping" << endl;
  }
};

int main()
{
  Male object1;
  cout << object1.age << endl;
  object1.attack();

  return 0;
}