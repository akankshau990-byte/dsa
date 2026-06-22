#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  Node(int d)
  {
    this->data = d;
    this->next = NULL;
  }

  ~Node()
  {
    cout << "Memory free for node with data " << data << endl;
  }
};

void insertNode(Node *&tail, int element, int d)
{
  // Empty List
  if (tail == NULL)
  {
    Node *newNode = new Node(d);
    tail = newNode;
    newNode->next = newNode;
  }
  else
  {
    Node *curr = tail;

    while (curr->data != element)
    {
      curr = curr->next;
    }

    Node *temp = new Node(d);
    temp->next = curr->next;
    curr->next = temp;
  }
}

void print(Node *tail)
{
  if (tail == NULL)
  {
    cout << "List is Empty" << endl;
    return;
  }

  Node *temp = tail;

  do
  {
    cout << temp->data << " ";
    temp = temp->next;
  } while (temp != tail);

  cout << endl;
}

void deleteNode(Node *&tail, int value)
{
  // Empty list
  if (tail == NULL)
  {
    cout << "List is empty, please check again." << endl;
    return;
  }

  Node *prev = tail;
  Node *curr = prev->next;

  while (curr->data != value)
  {
    prev = curr;
    curr = curr->next;
  }

  prev->next = curr->next;

  // Single node case
  if (curr == prev)
  {
    tail = NULL;
  }
  // Tail node delete ho raha hai
  else if (tail == curr)
  {
    tail = prev;
  }

  curr->next = NULL;
  delete curr;
}

int main()
{
  Node *tail = NULL;

  insertNode(tail, 5, 3);
  print(tail);

  insertNode(tail, 3, 7);
  print(tail);

  insertNode(tail, 7, 10);
  print(tail);

  deleteNode(tail, 3);
  print(tail);

  return 0;
}