#include <iostream>
using namespace std;
// int main()
// {
//   int n;
//   cin >> n;
//   int i = 1;
//   while (i <= n)
//   {
//     int space = n - i;
//     while (space)
//     {
//       cout << " "; // space print
//       space = space - 1;
//     }
//     int j = 1;
//     while (j <= i)
//     {
//       cout << "*";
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
//     while (j <= n - i + 1)
//     {
//       cout << "*";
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
//     int space = i - 1;
//     while (space)
//     {
//       cout << " "; // space print
//       space = space - 1;
//     }
//     int j = 1;
//     while (j <= n - i + 1)
//     {
//       cout << "*";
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
//     int space = i - 1;
//     while (space)
//     {
//       cout << " ";
//       space = space - 1;
//     }

//     int j = 1;
//     while (j <= n - i + 1)
//     {
//       cout << i;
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
//     int space = n - i;

//     while (space)
//     {
//       cout << " ";
//       space = space - 1;
//     }
//     int j = 1;
//     while (j <= i)
//     {
//       cout << i;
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
//     int space = i - 1;

//     while (space)
//     {
//       cout << " ";
//       space = space - 1;
//     }
//     int j = 1;
//     int value = i;
//     while (j <= n - i + 1)
//     {
//       cout << value;
//       value = value + 1;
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
  int value = 1;
  while (i <= n)
  {
    int space = n - i;

    while (space)
    {
      cout << " ";
      space = space - 1;
    }
    int j = 1;
    while (j <= i)
    {

      cout << value;
      value = value + 1;
      j = j + 1;
    }
    cout << endl;
    i = i + 1;
  }
}