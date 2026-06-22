#include <iostream>
using namespace std;
int main()
{
  // int n;
  // int a, b, c, d;
  // cout << "enter a amount:";
  // cin >> n;
  // switch (1)
  // {
  // case 1:
  //   a = (n / 100);
  //   cout << "100rs note is:" << a << endl;
  // case 2:
  //   b = ((n - (a * 100)) / 50);
  //   cout << "50rs note is:" << b << endl;
  // case 3:
  //   c = ((n - (a * 100) - (b * 50)) / 20);
  //   cout << "20rs note is:" << c << endl;
  // case 4:
  //   d = ((n - (a * 100) - (b * 50) - (c * 20))) / 1;
  //   cout << "1rs note is:" << d << endl;
  // }

  int n, a, b, c, d;
  cout << "enter the amount:";
  cin >> n;

  a = n / 100; // 100 rs note
  n = n % 100;
  b = n / 50; // 50 rs
  n = n % 50;
  c = n / 20; // 20 rs
  n = n % 20;
  d = n / 1;

  cout << "100rs note is:" << a << endl;
  cout << "50rs note is:" << b << endl;
  cout << "20rs note is:" << c << endl;
  cout << "1rs note is :" << d << endl;
}