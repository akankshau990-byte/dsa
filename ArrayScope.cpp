// #include <iostream>
// using namespace std;
// void update(int arr[], int n)
// {

//   cout << "Inside the function" << endl;
//   arr[0] = 120;

//   for (int i = 0; i < 3; i++)
//   {

//     cout << arr[i] << " ";
//   }
//   cout << endl;

//   cout << "Going back to main function";
// }

// int main()
// {

//   int arr[3] = {1, 2, 3};

//   update(arr, 3);

//   for (int i = 0; i < 3; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   cout << endl;

//   return 0;
// }

// sum of all element in array

#include <iostream>
using namespace std;

int sum(int arr[], int n)
{
  int sum = 0;
  for (int i = 0; i < n; i++)
  {
    sum = sum + arr[i];
  }
  return sum;
}
int main()
{

  int n;
  cin >> n;
  int arr[30];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  cout << "sum of array element is" << sum(arr, n);
}