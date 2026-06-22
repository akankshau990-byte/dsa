#include <iostream>
using namespace std;
int main()
{
  char ch;
  cin >> ch;
  if (ch >= 'a' && ch <= 'z')
  {
    cout << "This is in lower case";
  }
  else if (ch >= 'A' && ch <= 'Z')
  {
    cout << "This is upper case";
  }
  else if (ch >= 0 && ch <= 9)
  {
    cout << "This is numeric";
  }
  else
  {
    cout << "special character";
  }
}