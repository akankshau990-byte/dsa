#include <iostream>
using namespace std;

bool isPresent(int arr[][4], int target, int i, int j)
{
  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 4; j++)
    {
      if (arr[i][j] == target)
      {
        return 1;
      }
    }
  }
  return 0;
}

void printSum(int arr[][4], int i, int j)
{
  for (int i = 0; i < 3; i++)
  {
    int sum = 0;
    for (int j = 0; j < 4; j++)
    {
      sum += arr[i][j];
    }
    cout << sum << " ";
  }
}
void printColSum(int arr[][4], int i, int j)
{
  for (int j = 0; j < 4; j++)
  {
    int sum = 0;
    for (int i = 0; i < 3; i++)
    {

      sum += arr[i][j];
    }
    cout << sum << " ";
  }
}
int largestRowSum(int arr[][4], int i, int j)
{

  int maxi = 0;
  int rowIndex = -1;
  for (int i = 0; i < 3; i++)
  {
    int sum = 0;
    for (int j = 0; j < 4; j++)
    {
      sum += arr[i][j];
    }
    if (sum > maxi)
    {
      maxi = sum;
      rowIndex = i;
    }
  }
  cout << "the maximum is " << maxi << endl;
  return rowIndex;
}
int main()
{
  // row wise taking input

  // create 2d array
  // int arr[3][4];

  // // taking input
  // for (int i = 0; i < 3; i++)
  // {
  //   for (int j = 0; j < 4; j++)
  //   {
  //     cin >> arr[i][j];
  //   }
  // }

  // // print

  // for (int i = 0; i < 3; i++)
  // {
  //   for (int j = 0; j < 4; j++)
  //   {
  //     cout << arr[i][j] << " ";
  //   }
  //   cout << endl;
  // }

  int arr[3][4];

  // taking input
  cout << "enter element ";
  for (int j = 0; j < 4; j++)
  {
    for (int i = 0; i < 3; i++)
    {
      cin >> arr[i][j];
    }
  }

  // int arr[3][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
  // int arr[3][4] = {{11, 12, 13, 14}, {15, 16, 17, 18}, {19, 20, 21, 22}};
  // print

  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 4; j++)
    {
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }

  cout << "enter target element";
  int target;
  cin >> target;

  if (isPresent(arr, target, 3, 4))
  {
    cout << "element fount" << endl;
  }
  else
  {
    cout << "not found " << endl;
  }

  printSum(arr, 3, 4);
  printColSum(arr, 3, 4);
  largestRowSum(arr, 3, 4);
  

  return 0;
}