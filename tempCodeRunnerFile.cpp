#include <iostream>
#include <deque>
using namespace std;

int main()
{
  deque<int> d;
  d.push_front(2);
  d.push_back(1);
  cout << "front " << d.front() << endl;
}
