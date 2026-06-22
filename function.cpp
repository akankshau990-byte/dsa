#include <iostream>
using namespace std;

// bool isEven(int n)
// {

//   if (n & 1)
//   {
//     return 0;
//   }
//   else
//   {
//     return 1;
//   }
// }

// int main()
// {

//   int num;
//   cin >> num;

//   if (isEven(num))
//   {
//     cout << "Number is even" << endl;
//   }
//   else
//   {
//     cout << "Number is odd" << endl;
//   }

//   return 0;
// }

// int Even(int n)
// {
//   if (n % 2 == 0)
//   {
//     return 1;
//   }
//   else
//   {
//     return 0;
//   }
// }

// int main()
// {

//   int num;
//   cin >> num;

//   if (Even(num))
//   {
//     cout << "number is even" << endl;
//   }
//   else
//   {
//     cout << "number is odd" << endl;
//   }

//   return 0;
// }

// nCr

// int factorial(int n)
// {
//   int fact = 1;

//   for (int i = 1; i <= n; i++)
//   {
//     fact = fact * i;
//   }
//   return fact;
// }

// int ncr(int n, int r)
// {
//   int num = factorial(n);
//   int denom = factorial(r) * factorial(n - r);
//   int ans = num / denom;

//   return ans;
// }

// int main()
// {
//   int n, r;
//   cin >> n >> r;
//   cout << "answer is:" << ncr(n, r) << endl;
//   return 0;
// }

// void printCounting(int n)
// {
//   for (int i = 1; i <= n; i++)
//   {

//     cout << i << " ";
//   }

// return;
// }
// int main()
// {
//   int n;
//   cout << "enter a number";
//   cin >> n;
//   printCounting(n);

//   return 0;
// }

bool isPrime(int n)
{
  for (int i = 2; i < n; i++)
  {
    if (n % i == 0)
    {
      return 0;
    }
  }
  return 1;
}

int main()
{

  int n;
  cout << "enter a number:";
  cin >> n;
  if (isPrime(n))
  {
    cout << "is a prime no." << endl;
  }
  else
  {
    cout << "is not a prime no." << endl;
  }
  return 0;
}