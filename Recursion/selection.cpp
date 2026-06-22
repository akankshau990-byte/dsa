#include <iostream>
using namespace std;

void insertion(int *arr, int n, int i)
{
  if (i > n - 1)
    return;

  int minIdx = i;

  for (int j = i + 1; j < n; j++)
  {
    if (arr[minIdx] > arr[j])
    {
      minIdx = j;
    }
  }
  swap(arr[i], arr[minIdx]);

  insertion(arr, n, i + 1);
}

int main()
{

  int arr[5] = {6, 2, 1, 4, 3};

  insertion(arr, 5, 0);

  for (int i = 0; i < 5; i++)
  {
    cout << arr[i];
  }
}