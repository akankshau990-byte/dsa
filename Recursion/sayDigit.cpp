#include <iostream>
using namespace std;

int sayDigit(int n, string arr[])
{

  if (n == 0)
    return;

  int digit = n % 10;
  int n = n / 10;

  sayDigit(n, arr);

  cout << arr[digit] << " ";
}

int main()
{

  int n;
  cin >> n;
  cout << endl
       << endl
       << endl;

  string arr[10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
  cout << endl
       << endl
       << endl;
}