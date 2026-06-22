// #include <iostream>
// using namespace std;

// void reverse(int arr[], int n)
// {
//   int start = 0;
//   int end = n - 1;

//   while (start <= end)
//   {
//     swap(arr[start], arr[end]);
//     start = start + 1;
//     end = end - 1;
//   }
// }
// void printArray(int arr[], int n)
// {

//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
// }
// int main()
// {

//   int arr[6] = {1, 2, 3, 4, 5, 15};
//   int brr[5] = {2, 3, 6, 9, 4};

//   reverse(arr, 6);
//   reverse(brr, 5);

//   printArray(arr, 6);
//   printArray(brr, 5);
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//   int n;
//   cin >> n;
//   int arr[100];
//   // take input of array

//   for (int i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }

//   // reverse logic

//   for (int i = 0; i < n / 2; i++)
//   {
//     int temp = arr[i];
//     arr[i] = arr[n - 1 - i];
//     arr[n - 1 - i] = temp;
//   }
//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   return 0;
// }

#include <iostream>
using namespace std;
void printArray(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}
void reverseAlternate(int arr[], int size)
{
  for (int i = 0; i < size; i += 2)
  {
    if (i + 1 < size)
    {
      // swap(arr[i], arr[i + 1]);
      int temp = arr[i + 1];
      arr[i + 1] = arr[i];
      arr[i] = temp;
    }
  }
}

int main()
{

  int even[6] = {1, 2, 3, 4, 5, 6};
  int odd[5] = {3, 5, 6, 8, 7};
  reverseAlternate(even, 6);
  printArray(even, 6);
  reverseAlternate(odd, 5);
  printArray(odd, 5);

  return 0;
}

// bool isPossible(vector<int> &boards,int n,int k,int mid){
//     int painterCount=1;
//     int paintTime =0;
//    for(int i =0 ;i<n ; i++){
//        if(paintTime+boards[i] <= mid){
//           paintTime =boards[i];
//        }else{
//            paintTime++;
//            if(painterCount>k || boards[i]>mid){
//              return false;
//            }
//            paintTime=boards[i];
//        }

//    }
//    return true;

// }

int findLargestMinDistance(vector<int> &boards, int n, int k)
{
  int s = 0;
  int sum = 0;
  for (int i = 0; i < n; i++)
  {
    sum = sum + boards[i];
  }
  int e = sum;
  int ans = -1;

  while (s <= e)
  {
    int mid = s + (e - s) / 2;
    if (isPossible(boards, n, k, mid))
    {
      ans = mid;
      e = mid - 1;
    }
    else
    {
      s = mid + 1;
    }
    mid = s + (e - s) / 2;
  }
  return ans;
}