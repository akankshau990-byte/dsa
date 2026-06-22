#include <iostream>
using namespace std;
int main()
{
  int n;
  cin >> n;

  int i = 1;
  while (i <= n)
  {
    int j = 1;
    while (j <= n - i + 1)
    {
      cout << j;
      j = j + 1;
    }
    int start = i - 1;
    while (start)
    {
      cout << "*";
      start = start - 1;
    }
    int p = i - 1;
    while (p)
    {
      cout << "*";
      p = p - 1;
    }
    int k = n - i + 1;
    while (k >= 1)
    {
      cout << k;
      k = k - 1;
    }
    cout << endl;
    i = i + 1;
  }
}