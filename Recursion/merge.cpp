// #include <iostream>
// using namespace std;

// void merge(int *arr, int s, int e)
// {
//   int mid = s + (e - s) / 2;
//   int len1 = mid - s + 1;
//   int len2 = e - mid;

//   int *first = new int[len1];
//   int *second = new int[len2];

//   // copy value
//   int mainArrayIndex = s;

//   for (int i = 0; i < len1; i++)
//   {
//     first[i] = arr[mainArrayIndex++];
//   }
//   mainArrayIndex = mid + 1;

//   for (int i = 0; i < len2; i++)
//   {
//     second[i] = arr[mainArrayIndex++];
//   }

//   // merge 2 sorted arrays
//   int index1 = 0;
//   int index2 = 0;
//   mainArrayIndex = s;

//   while (index1 < len1 && index2 < len2)
//   {
//     if (first[index1] < second[index2])
//     {
//       arr[mainArrayIndex++] = first[index1++];
//     }
//     else
//     {
//       arr[mainArrayIndex++] = second[index2++];
//     }
//   }

//   while (index1 < len1)
//   {
//     arr[mainArrayIndex++] = first[index1++];
//   }
//   while (index2 < len2)
//   {
//     arr[mainArrayIndex++] = second[index2++];
//   }

//   delete  []first;
//   delete  []second;
// }
// void mergeSort(int *arr, int s, int e)
// {
//   // base case
//   if (s >= e)
//   {
//     return;
//   }
//   int mid = s + (e - s) / 2;
//   // sort left part
//   mergeSort(arr, s, mid);

//   // sort right part
//   mergeSort(arr, mid + 1, e);

//   // merge
//   merge(arr, s, e);
// }
// int main()
// {

//   int arr[] = {2, 5, 1, 6, 9};

//   int n = 5;

//   mergeSort(arr, 0, n - 1);

//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   return 0;
// }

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
  delete[] array1;
  delete[] array2;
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