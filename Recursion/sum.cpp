#include <iostream>
using namespace std;
int sum(int arr[], int n)
{
  if (n == 1)
    return arr[0];

  if (n <= 0)
    return 0;
  // return arr[n-1]+sum(arr ,n-1);

  int remainingPart = sum(arr + 1, n - 1);
  int ans = arr[0] + remainingPart;

  return ans;
}

int main()
{
  int n;
  cin >> n;

  int arr[5] = {1, 2, 3, 4, 5};

  int ans = sum(arr, n);

  cout << ans;
}