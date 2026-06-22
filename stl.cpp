// #include <iostream>
// #include <array>
// using namespace std;

// int main()
// {

//   array<int, 4> a = {1, 2, 3, 4};
//   int n = a.size();

//   for (int i = 0; i < n; i++)
//   {
//     cout << a[i] << endl;
//   }
//   cout << "element at index" << a.at(2) << endl;
//   cout << "empty or not : " << a.empty() << endl;
// }
// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {

//   vector<int> v;

//   vector<int> a(5, 1);
//   vector<int> last(a);

//   cout << "print last" << endl;
//   for (int i : last)
//   {
//     cout << i << " ";
//   }

//   cout << "size - >" << v.capacity() << endl;

//   v.push_back(1);
//   cout << "size - >" << v.capacity() << endl;

//   v.push_back(2);
//   cout << "size - >" << v.capacity() << endl;

//   v.push_back(2);
//   cout << "size - >" << v.capacity() << endl;

//   cout << "before pop" << endl;
//   for (int i : v)
//   {
//     cout << i << " ";
//   }
//   cout << endl;

//   v.pop_back();

//   cout << "before pop" << endl;
//   for (int i : v)
//   {
//     cout << i << " ";
//   }
//   cout << endl;

//   cout << "before clear size : " << v.size() << endl;

//   v.clear();
//   cout << "after clear size : " << v.size() << endl;
// }

// #include <iostream>
// #include <deque>
// using namespace std;

// int main()
// {
//   deque<int> d;
//   d.push_front(2);
//   d.push_back(1);
//   cout << "front " << d.front() << endl;

// }

// #include <iostream>
// #include <list>

// using namespace std;

// int main()
// {
//   list<int> l;
//   l.push_back(2);
//   l.push_front(3);

//   for (int i : l)
//   {
//     cout << i << endl;
//   }
// }

// #include <iostream>
// #include <stack>
// using namespace std;

// int main()
// {

//   stack<string> s;
//   s.push("love");
//   s.push("babbar");
//   s.push("kumar");

//   cout << "top element ->" << s.top() << endl;
//   s.pop();
//   cout << "top element ->" << s.top() << endl;
//   cout << "size of stack" << s.size() << endl;

//   cout << "Empty or not " << s.empty();
// }

// #include <iostream>
// #include <queue>
// using namespace std;
// int main()
// {

//   queue<string> q;
//   q.push("akanksha");
//   q.push("upadhayay");
//   cout << "front element is " << q.front() << endl;
//   q.pop();

//   cout << "front element is " << q.front() << endl;
// }

// #include <iostream>
// #include <queue>
// using namespace std;

// int main()
// {
//   // max heap
//   priority_queue<int> maxi;
//   // min heap
//   priority_queue<int, vector<int>, greater<int>> mini;

//   maxi.push(1);
//   maxi.push(2);
//   maxi.push(3);
//   maxi.push(4);

//   cout << "size ->" << maxi.size() << endl;
//   int n = maxi.size();
//   for (int i = 0; i < n; i++)
//   {
//     cout << maxi.top() << " ";
//     maxi.pop();
//   }
//   cout << endl;

//   mini.push(5);
//   mini.push(2);
//   mini.push(3);
//   mini.push(4);

//   int m = mini.size();
//   for (int i = 0; i < m; i++)
//   {
//     cout << mini.top() << " ";
//     mini.pop();
//   }
//   cout << endl;
//   cout << "maxi is empty:" << maxi.empty();
// }

// #include <iostream>
// #include <set>
// using namespace std;
// int main()
// {
//   set<int> s;
//   s.insert(1);
//   s.insert(2);
//   s.insert(6);

//   for (auto i : s)
//   {
//     cout << i << endl;
//   }
//   cout << endl;

//   set<int>::iterator it = s.begin();
//   it++;

//   s.erase(it);
//   for (auto i : s)
//   {
//     cout << i << endl;
//   }
//   cout << "5 is present or not -> " << s.count(5) << endl;

//   set<int>::iterator itr = s.find(5);

//   for (auto it = itr; it != s.end(); it++)
//   {
//     cout << *it << " ";
//   }
//   cout << endl;
// }

#include <iostream>
#include <map>
using namespace std;

int main()
{
  map<int, string> m;

  m[1] = "babbar";
  m[2] = "love";
  m[13] = "kumar";
  m.insert({5, "bheem"});

  cout << "before erase" << endl;

  for (auto i : m)
  {
    cout << i.first << " " << i.second << endl;
  }
  cout << "13 is present or not " << m.count(13) << endl;
  m.erase(13);

  cout << "after erase" << endl;

  cout << "13 is present or not " << m.count(13) << endl;
}