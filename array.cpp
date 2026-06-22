// #include <iostream>
// using namespace std;
// int main()
// {
//   int a[4] = {4, 12, 8, 10};
//   int max = a[0];
//   for (int i = 0; i < 4; i++)
//   {
//     if (a[i] > max)
//     {
//       max = a[i];
//     }
//   }
//   cout << "maximum no is" << max << endl;
// }

#include <iostream>
using namespace std;

int getMax(int num[], int n)
{

  int maxi = num[0];
  for (int i = 0; i < n; i++)
  {
    // if (num[i] > max)
    // {
    //   max = num[i];
    // }
    maxi = max(maxi, num[i]); // method
  }
  return maxi;
}

int getMin(int num[], int n)
{

  int mini = num[0];
  for (int i = 0; i < n; i++)
  {
    // if (num[i] < min)
    // {
    //   min = num[i];
    // }
    mini = min(mini, num[i]);
  }
  return mini;
}

int main()
{
  int n;
  cin >> n;
  int num[100];

  for (int i = 0; i <= n; i++)
  {
    cin >> num[i];
  }
  cout << "maximum value is:" << getMax(num, n) << endl;
  cout << "minimum value is:" << getMin(num, n) << endl;

  return 0;
}