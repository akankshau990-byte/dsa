#include <iostream>
using namespace std;

void insertion(int arr[], int n)
{
  // basecase
  if (n <= 1)
  {
    return;
  }

  insertion(arr, n - 1);

  int lst = arr[n - 1];
  int j = n - 2;

  while (j >= 0 && arr[j] > lst)
  {
    arr[j + 1] = arr[j];
    j--;
  }
  arr[j + 1] = lst;
}

int main()
{
  int arr[5] = {2, 6, 4, 3, 1};
  int n = 5;
  insertion(arr, n);

  for (int i = 0; i < n; i++)
  {
    cout << arr[i];
  }
  return 0;
}