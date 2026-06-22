#include <iostream>
using namespace std;
// int main()
// {
//   int n;
//   cin >> n;
//   int sum = 0;

//   for (int i = 1; i <= n; i++)
//   {
//     sum += i;
//   }
//   cout << sum;
// }

// fibonacci

// int main()
// {
//   int n;
//   cin >> n;

//   int a = 0, b = 1;
//   int c = 0;

//   for (int i = 0; i <= n; i++)
//   {
//     cout << c;
//     a = b;
//     b = c;
//     c = a + b;
//   }
// }

// prime

// int main()
// {
//   int n;
//   cin >> n;
//   bool isprime = 1;

//   for (int i = 2; i < n; i++)
//   {
//     if (n % i == 0)
//     {
//       isprime = 0;
//       break;
//     }
//   }
//   if (isprime == 0)
//   {
//     cout << "not prime" << endl;
//   }
//   else
//   {
//     cout << " is prime ";
//   }
// }

// int main()
// {
//   for (int i = 0; i <= 5; i++)
//   {
//     cout << i << " ";
//     i++;
//   }
// }

int main()
{
  for (int i = 0; i < 5; i++)
  {

    for (int j = i; j <= 5; j++)
    {
      if (i + j == 10)
      {
        break;
      }
      cout << i << " " << j << endl;
    }
  }
}