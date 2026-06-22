#include <iostream>
#include <vector>
using namespace std;

void merge(int arr1[], int m, int arr2[], int n, int arr3[])
{

  int i = 0;
  int j = 0;
  int k = 0;
  while (i < n && j < m)
  {
    if (arr1[i] < arr2[j])
    {
      arr3[k++] = arr1[i++];
    }
    else
    {
      arr3[k++] = arr2[j++];
    }
  }
  while (i < n)
  {
    arr3[k++] = arr1[i++];
  }
  while (j < m)
  {
    arr3[k++] = arr2[j++];
  }
}

void print(int ans[], int n)
{

  for (int i = 0; i < n; i++)
  {
    cout << ans[i] << " ";
  }
}

int main()
{

  int arr1[4] = {1, 3, 5, 7};
  int arr2[4] = {2, 4, 6, 8};

  int arr3[8] = {0};

  merge(arr1, 4, arr2, 4, arr3);

  print(arr3, 8);

  return 0;
}