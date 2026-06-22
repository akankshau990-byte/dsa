#include <iostream>
using namespace std;

void merge(int *arr, int s, int e)
{
  int mid = s + (e - s) / 2;

  int len1 = mid - s + 1;
  int len2 = e - mid;
  int *array1 = new int[len1];
  int *array2 = new int[len2];
  int mainIndex = s;

  for (int i = 0; i < len1; i++)
  {
    array1[i] = arr[mainIndex++];
  }
  mainIndex = mid + 1;

  for (int i = 0; i < len2; i++)
  {
    array2[i] = arr[mainIndex++];
  }
  int index1 = 0;
  int index2 = 0;
  mainIndex = s;
  while (index1 < len1 && index2 < len2)
  {
    if (array1[index1] < array2[index2])
    {
      arr[mainIndex++] = array1[index1++];
    }
    else
    {
      arr[mainIndex++] = array2[index2++];
    }
  }
  while (index1 < len1)
  {
    arr[mainIndex++] = array1[index1++];
  }
  while (index2 < len2)
  {
    arr[mainIndex++] = array2[index2++];
  }
}

void sortArray(int *arr, int s, int e)
{
  int mid = s + (e - s) / 2;

  if (s >= e)
    return;

  sortArray(arr, s, mid);
  sortArray(arr, mid + 1, e);

  merge(arr, s, e);
}

int main()
{

  int arr[5] = {1, 4, 2, 5, 3};
  int n = 5;

  sortArray(arr, 0, n - 1);

  for (int i = 0; i < n; i++)
  {
    cout << arr[i];
  }

  return 0;
}