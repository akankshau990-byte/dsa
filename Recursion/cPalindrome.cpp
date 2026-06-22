#include <iostream>
using namespace std;
bool checkPalindrome(string str, int i, int j)
{
  if (i > j)
    return false;

  if (str[i] != str[j])
  {
    return false;
  }
  else
  {
    return checkPalindrome(str, i++, j--);
  }
}
9
int main()
{
  string name = "abcd";
  cout << endl;

  bool isPalindrome = checkPalindrome(name, 0, name.length() - 1);

  if (isPalindrome)
  {
    cout << "yes";
  }
  else
  {
    cout << "no";
  }
}