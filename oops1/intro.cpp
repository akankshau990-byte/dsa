// #include <iostream>
// #include <cstring>
// using namespace std;

// class Hero
// {
// private:
//   int health;

// public:
//   char level;
//   char *name;
//   // construcutor
//   Hero()
//   {
//     cout << "Constructor Called" << endl;
//     name = new char[100];
//   }

//   // Paramerterised constructor

//   Hero(int health, char level)
//   {
//     // cout << "address of this" << this << endl;
//     this->level = level;
//     this->health = health;
//   }

//   // copy constructor

//   Hero(Hero &temp)
//   {
//     char *ch = new char[strlen(temp.name) + 1];
//     strcpy(ch, temp.name);
//     this->name = ch;

//     cout << "copy constructor called";
//     this->health = temp.health;
//     this->level = temp.level;
//   }
//   void print()
//   {
//     cout << endl;
//     cout << "Name " << this->name << " ,";
//     cout << "health" << this->health << " , ";
//     cout << "level" << this->level << endl;
//   }
//   int getHealth()
//   {
//     return health;
//   }
//   char getLevel()
//   {
//     return level;
//   }
//   void setHealth(int h)
//   {
//     health = h;
//   }
//   void setLevel(char ch)
//   {
//     level = ch;
//   }
//   void setName(char name[])
//   {

//     strcpy(this->name, name);
//   }
// };

// int main()
// {

//   Hero hero1;
//   hero1.setHealth(12);
//   hero1.setLevel('D');

//   char name[7] = "Babbar";
//   hero1.setName(name);

//   hero1.print();

//   // use default copy constructor(do shallow copy)

//   Hero hero2(hero1);

//   // Hero hero2 = hero1;
//   hero1.name[0] = 'G';
//   hero1.print();

//   hero2.print();
//   hero1 = hero2;

//   hero1.print();
//   hero2.print();
// }

#include <iostream>
using namespace std;

class A
{
public:
  static int TimeTOcomplete;
  A()
  {
    cout << "Constructor called \n";
  }
  ~A()
  {
    cout << "Destructor called\n";
  }
};

int Hero::TimeTOcomplete = 5;
int main()
{
  A obj;
  A *b = new A();

  // manually destructor called
  cout << Hero::TimeTOcomplete << endl;
  delete b;
  return 0;
}