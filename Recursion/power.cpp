#include <iostream>
using namespace std;

// int power(int n)
// {

//   if (n == 0)
//     return 1;

//   return 2 * power(n - 1);
// }

// int main()
// {

//   int n;
//   cin >> n;

//   int ans = power(n);
//   cout << ans;
// }

void reachHome(int src, int dest)
{
  cout << "source" << src << "destination" << dest << endl;
  if (src == dest)
  {
    cout << "pahuch gya" << endl;
    return;
  }

  src++;
  reachHome(src, dest);
}

int main()
{
  int src = 1;
  int dest = 10;
  cout << endl;
  reachHome(src, dest);
}