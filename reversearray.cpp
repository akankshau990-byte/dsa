// #include <iostream>
// using namespace std;
// int main()
// {

//   int arr[5] = {1, 2, 4, 3, 0};
//   int n = 5;
//   int s = 0, e = n - 1;
//   int temp;

//   while (s <= e)
//   {
//     temp = arr[s];
//     arr[s] = arr[e];
//     arr[e] = temp;
//     s++;
//     e--;
//   }

//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
// }
#include <iostream>
#include <vector>
using namespace std;

vector<int> reverse(vector<int> v)
{
  int m = 3;
  int s = m, e = v.size() - 1;
  while (s <= e)
  {
    swap(v[s], v[e]);

    s++;
    e--;
  }
  return v;
}

void print(vector<int> v)
{
  for (int i = 0; i < v.size(); i++)
  {
    cout << v[i] << " ";
  }
}

int main()
{
  vector<int> v;
  v.push_back(11);
  v.push_back(12);
  v.push_back(9);
  v.push_back(2);
  v.push_back(5);
  v.push_back(7);
  vector<int> ans = reverse(v);

  print(ans);

  return 0;
}