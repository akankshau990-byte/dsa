#include <iostream>
using namespace std;
// int main()
// {
//   int n;
//   cin >> n;

//   int i = 1;
//   while (i <= n)
//   {
//     int j = 1;
//     while (j <= n)
//     {
//       char ch = 64 + i;
//       cout << ch << " ";
//       j = j + 1;
//     }
//     cout << endl;
//     i = i + 1;
//   }
// }

// int main()
// {
//   int n;
//   cin >> n;

//   int i = 1;
//   char start = 'A';

//   while (i <= n)
//   {
//     int j = 1;

//     while (j <= n)
//     {
//       cout << start;
//       start = start + 1;
//       j = j + 1;
//     }
//     cout << endl;
//     i = i + 1;
//   }
// }

// int main()
// {
//   int n;
//   cin >> n;

//   int i = 1;
//   while (i <= n)
//   {
//     int j = 1;

//     while (j <= n)
//     {
//       char ch='A'+i+j-1;
//       cout<<'A'+i+j-1;
//       j = j + 1;
//     }
//     cout << endl;
//     i = i + 1;
//   }
// }

// int main()
// {
//   int n;
//   cin >> n;

//   int i = 1;
//   while (i <= n)
//   {
//     int j = 1;
//     while (j <= i)
//     {
//       // char ch = 64 + i;
//       // cout << ch;
//       char ch = ('A' + i - 1);
//       cout << ch;
//       j = j + 1;
//     }
//     cout << endl;
//     i = i + 1;
//   }
// }

// int main()
// {

//   int n;
//   cin >> n;

//   int i = 1;
//   char val = 'A';
//   while (i <= n)
//   {
//     int j = 1;
//     while (j <= i)
//     {
//       cout << val;
//       val = val + 1;
//       j = j + 1;
//     }
//     cout << endl;
//     i = i + 1;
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
    char start = 'A' + n - i;
    while (j <= i)
    {
      cout << start;
      start = start + 1;
      j = j + 1;
    }
    cout << endl;
    i = i + 1;
  }
}