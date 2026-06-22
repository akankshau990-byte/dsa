#include <iostream>
using namespace std;

int BinarySearch(int arr[], int size, int key)
{
  int start = 0;
  int end = size - 1;

  while (start <= end)
  {
    int mid = start + (end - start) / 2;
    if (arr[mid] == key)
    {
      return mid;
    }
    // go to right part
    if (key > arr[mid])
    {
      start = mid + 1;
    }
    else
    {
      end = mid - 1;
    }
  }
  return -1;
}
int main()
{
  int even[6] = {2, 4, 6, 7, 8, 12};
  int odd[5] = {3, 4, 5, 11, 13};

  int index = BinarySearch(even, 6, 12);
  cout << "index of  12 is: " << index << endl;

  int index2 = BinarySearch(odd, 5, 20);

  cout << "index of 11 is: " << index2 << endl;
  return 0;
}