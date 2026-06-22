#include <iostream>
using namespace std;
// int main()
// {
//   int n;
//   cin >> n;

//   int row = 1;
//   while (row <= n)
//   {
//     int column = 1;
//     int value = row;
//     while (column <= row)
//     {
//       cout << value;
//       value = value - 1;
//       column = column + 1;
//     }
//     cout << endl;
//     row = row + 1;
//   }
// }

int main()
{
  int n;
  cin >> n;

  int i = 1;
  while (i <= n)
  {
    int j = 1;
    while (j <= i)
    {
      cout << (i - j + 1) << " ";
      j = j + 1;
    }
    cout << endl;
    i = i + 1;
  }
}