#include <iostream>
using namespace std;

bool search(int arr[], int size, int key)
{
  for (int i = 0; i < size; i++)
  {
    if (arr[i] == key)
    {
      return 1;
    }
  }
  return 0;
}

int main()
{
  int arr[10] = {5, 6, -2, 3, 8, 9, 1, 10, 0};
  int key;
  cout << "enter the key";
  cin >> key;

  bool found = search(arr, 10, key);
  if (found)
  {
    cout << "key is present" << endl;
  }
  else
  {
    cout << "key is not present" << endl;
  }

  return 0;
}

// #include <iostream>
// using namespace std;
// int main()
// {

//   int n, temp, arr[10];
//   bool found = false;
//   cout << "enter size of array" << endl;
//   cin >> n;

//   cout << "enter key for search" << endl;
//   cin >> temp;

//   cout << "print array:";
//   for (int i = 0; i < n; i++)
//   {
//     cin >> arr[i];
//   }
//   for (int i = 0; i < n; i++)
//   {
//     if (arr[i] == temp)
//     {
//       cout << "key is found";

//       found = true;
//       break;
//     }
//   }
//   if (!found)
//   {
//     cout << "key is  not found";
//   }

//   return 0;
// }
