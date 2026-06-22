#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  // constructor

  Node(int data)
  {
    this->data = data;
    this->next = NULL;
  }
  // destructor
  ~Node()
  {
    int value = this->data;
    // memory free

    if (this->next != NULL)
    {
      delete next;
      this->next = NULL;
    }
    cout << "memory is free for node with data" << value << endl;
  }
};

void insertHead(Node *&tail, Node *&head, int d)
{
  if (head == NULL)
  {
    Node *temp = new Node(d);
    head = temp;
    tail = temp;
  }
  else
  {
    // new node create
    Node *temp = new Node(d);
    temp->next = head;
    head = temp;
  }
}
void insertAtTail(Node *&tail, Node *&head, int d)
{
  if (tail == NULL)
  {
    Node *temp = new Node(d);
    head = temp;
    tail = temp;
  }
  else
  {
    Node *temp = new Node(d);
    tail->next = temp;
    tail = temp;
  }
}
// traverse linked list

void print(Node *&head)
{
  Node *temp = head;

  while (temp != NULL)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << endl;
}

void insertAtPosition(Node *&tail, Node *&head, int position, int d)
{
  if (position == 1)
  {
    insertHead(tail, head, d);
    return;
  }

  Node *temp = head;
  int cnt = 1;

  while (cnt < position - 1)
  {
    temp = temp->next;
    cnt++;
  }

  // inserting at last position

  if (temp->next == NULL)
  {
    insertAtTail(tail, head, d);
    return;
  }
  // creating a node for d

  Node *nodeToInsert = new Node(d);
  nodeToInsert->next = temp->next;
  temp->next = nodeToInsert;
}

void deleteNode(int position, Node *&head)
{
  // deleting  first or start node
  if (position == 1)
  {
    Node *temp = head;
    head = head->next;
    // memory free start node
    temp->next = NULL;
    delete temp;
  }
  else
  {
    // deleting any middle or last node

    Node *curr = head;
    Node *prev = NULL;

    int cnt = 1;
    while (cnt < position)
    {
      prev = curr;
      curr = curr->next;
      cnt++;
    }
    prev->next = curr->next;
    curr->next = NULL;
    delete curr;
  }
}

int main()
{

  // created a new node

  // Node *node1 = new Node(10);  // new object create in heap memory
  // cout << node1->data << endl; // -> use due to pointer otherwise we use node1.data
  // cout << node1->next << endl;

  // head pointed to new node
  Node *head = NULL;
  Node *tail = NULL;

  print(head);
  insertAtTail(tail, head, 12);
  print(head);

  insertAtTail(tail, head, 15);
  print(head);

  insertAtPosition(tail, head, 4, 22);
  print(head);

  deleteNode(1, head);
  print(head);

  return 0;
}