#include <iostream>

using namespace std;

void reverse(string &s, int i, int e)
{
  // base case

  if (i > e)
    return;

  swap(s[i], s[e]);
  i++;
  e--;

  reverse(s, i, e);
}
int main()
{
  string name = "akanksha";

  reverse(name, 0, name.length() - 1);
  cout << name;

  return 0;
}