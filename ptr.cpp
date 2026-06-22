#include <iostream>
using namespace std;

int main()
{

  // int num = 5;
  // cout << num << endl;

  // cout << "address of num is" << &num << endl;

  // int *ptr = &num;

  // cout << "address of ptr " << ptr;
  // cout << "value is: " << *ptr << endl;

  // cout << "size of num is" << sizeof(num) << endl;
  // cout << "size of ptr is" << sizeof(ptr) << endl;

  // // copy pointer

  // int *q = ptr;

  // cout << "address is" << ptr << q << endl;
  // cout << *ptr << *q;

  // int arr[10] = {1, 2, 3};

  // cout << sizeof(arr) << endl;

  // int *p = &arr[0];
  // cout << sizeof(*p);

  // char ch[6] = "abcd";

  // cout << arr << endl;
  // cout << ch << endl;
  // float f = 10.5;
  // float p = 2.5;
  // float *ptr = &f;
  // (*ptr)++;
  // *ptr = p;
  // cout << *ptr << " " << f << " " << p;

  // return 0;

  int i = 5;
  int *p = &i;
  int **p2 = &p;

  cout << "printing p  :" << i << endl;
  cout << "printing p  :" << *p << endl;
  cout << "printing p  :" << **p2 << endl;

  return 0;
}