// #include <iostream>

// using namespace std;

// int getLength(char name[])
// {

//   int count = 0;
//   for (int i = 0; name[i] != '\0'; i++)
//   {
//     count++;
//   }

//   return count;
// }

// int main()
// {
//   char name[20];

//   cout << "enter your name ";

//   cin >> name;

//   cout << "your name is ";
//   cout << name << endl;

//   cout << "length :" << getLength(name) << endl;

//   return 0;
// }

// #include <iostream>

// using namespace std;
// int checkPalindrome(char arr[], int n)
// {

//   int s = 0;
//   int e = n - 1;
//   while (s <= e)
//   {
//     if (arr[s] != arr[e])
//     {
//       return 0;
//     }
//     else
//     {
//       s++;
//       e--;
//     }
//   }
//   return 1;
// }

// void reverse(char name[], int n)
// {

//   int s = 0;
//   int e = n - 1;

//   while (s < e)
//   {
//     swap(name[s++], name[e--]);
//   }
// }

// int getLength(char name[])
// {

//   int count = 0;
//   for (int i = 0; name[i] != '\0'; i++)
//   {
//     count++;
//   }

//   return count;
// }

// int main()
// {
//   char name[20];

//   cout << "enter your name ";

//   cin >> name;

//   cout << "your name is ";
//   cout << name << endl;

//   int len = getLength(name);
//   cout << "length :" << len << endl;

//   reverse(name, len);

//   cout << "your name is ";
//   cout << name << endl;

//   cout << checkPalindrome(name, len);

//   return 0;
// }

// // #include <iostream>

// // using namespace std;

// // void reverse(int arr[], int n)
// // {
// //   int s = 0;
// //   int e = n - 1;
// //   while (s < e)
// //   {
// //     swap(arr[s++], arr[e--]);
// //   }
// // }

// // int main()
// // {
// //   int arr[100];
// //   int n;
// //   cin >> n;
// //   for (int i = 0; i < n; i++)
// //   {
// //     cin >> arr[i];
// //   }

// //   reverse(arr, n);
// //   for (int i = 0; i < n; i++)
// //   {
// //     cout << arr[i];
// //   }
// // }

#include <iostream>
using namespace std;

char GetMaxi(string s)
{

  char arr[26] = {0};
  // crete an array count an character

  for (int i = 0; i < s.length(); i++)
  {
    char ch = s[i];
    // lower case
    int number = 0;
    number = ch - 'a';
    arr[number]++;
  }
  int maxi = -1, ans = 0;
  for (int i = 0; i < 26; i++)
  {
    if (maxi < arr[i])
    {
      ans = i;
      maxi = arr[i];
    }
  }
  char finalAns = 'a' + ans;
  return finalAns;
}

int main()
{

  string s;
  cin >> s;
  cout << GetMaxi(s);
}