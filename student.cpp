#include<iostream>
using namespace std;
  struct Student {
    int id;
    string name;
    string department;
    float cgpa;
  };
#define MAX 5
Student queue[5];
int front=-1;
int rear=-1;
  //queue  insertion
  void insert() {
    if (rear==4) {
      cout<<"queue overflow\n";
      return;
    }
      Student s;
      cout<<"enter student id:";
      cin>>s.id;
      cout<<"enter student name:";
      cin>>s.name;
      cout<<"enter department:";
      cin>>s.department;
      cout<<"enter cgpa:";
      cin>>s.cgpa;
      if (front==-1) {
        front=0;
      }
      queue[++rear]=s;
      cout<<"student inserted into Queue sucessfully\n";
    }
  //deletion for queue
  void dequeue() {

    if (front == -1 || front > rear) {
      cout << "Queue Underflow\n";
      return;
    }

    cout << "Deleted Student:\n";
    cout << "ID: " << queue[front].id << endl;
    cout << "Name: " << queue[front].name << endl;
    front++;
  }
//display for queue
void displayQueue() {
 
    if (front == -1 || front > rear) {
      cout << "Queue is Empty\n";
      return;
    }
    cout << "\n--- Student Records ---\n";
    for (int i = front; i <= rear; i++) {
      cout<< queue[i].id<<" "<<queue[i].name<<endl;
    }
  }
void showFront() {

    if (front == -1 || front > rear) {
      cout << "Queue is Empty\n";
      return;
    }

    cout << "\nFront Student:\n";
    cout << "ID: " << queue[front].id << endl;
    cout << "Name: " << queue[front].name << endl;
  }
void showRear() {

    if (rear == -1 || front > rear) {
      cout << "Queue is Empty\n";
      return;
    }

    cout << "\nRear Student:\n";
    cout << "ID: " << queue[rear].id << endl;
    cout << "Name: " << queue[rear].name << endl;
  }
//stack
#define SMAX 100
Student st[100];
int top = -1;

void push() {

  if (top == 99) {
    cout << "Stack Overflow" << endl;
    return;
  }
  Student s;

  cout << "Enter Student ID: ";
  cin >> s.id;

  cout << "Enter Student Name: ";
  cin >> s.name;

  cout << "Enter cgpa: ";
  cin >> s.cgpa;

  cout << "Enter Department: ";
  cin >> s.department;
  st[++top] = s;
  cout<<"pushed to stack\n";
}
void pop() {

  if (top == -1) {
    cout << "Stack Underflow" << endl;
    return;
  }
  cout << "Deleted Student:" << endl;
  cout << "ID: " << st[top].id << endl;
  cout << "Name: " << st[top].name << endl;
  top--;
}
void peek() {

  if (top == -1) {
    cout << "Stack is empty\n" ;
    return;
  }


  cout << "Top Student:" << endl;
  cout << "ID: " << st[top].id << endl;
  cout << "Name: " << st[top].name << endl;
}

void displaystack() {

  if (top == -1) {
    cout << "No Students Found" << endl;
    return;
  }

  cout << "All Student Records:" << endl;

  for (int i = top; i >= 0; i--) {
    cout << "-------------------" << endl;
    cout << "ID: " << st[i].id << endl;
    cout << "Name: " << st[i].name << endl;
    cout << "cGpa: " << st[i].cgpa << endl;
    cout << "Department: " << st[i].department << endl;
  }
}
//=singly linked list

struct Node{
    Student  data;
    Node* next;
  };
Node* head=NULL;

  void insertLL() {
    Node* newNode = new Node();
    cout << "Enter ID: ";
    cin >> newNode->data.id;
    cout << "Enter Name: ";
    cin >> newNode->data.name;
    cout << "Enter Department: ";
    cin >> newNode->data.department;
    cout << "Enter CGPA: ";
    cin >> newNode->data.cgpa;
    newNode->next = NULL;
    if (head == NULL) {
      head = newNode;
    }
    else {
      Node* temp = head;
      while (temp->next != NULL) {
        temp = temp->next;
      }
      temp->next = newNode;
    }
    cout << "Student inserted into Linked List";

}
void displayLL() {
    Node* temp=head;

    if (head == NULL) {
      cout << "Linked List Empty\n";
      return;
    }


    cout << "\n--- Linked List Students ---\n";

    while (temp != NULL) {

      cout << "\nID: " << temp->data.id;
      cout << "\nName: " << temp->data.name;

      temp = temp->next;
    }
  }

void searchLL() {

    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    Node* temp = head;

    while (temp != NULL) {

      if (temp->data.id == id) {

        cout << "\nFound Student:\n";
        cout << "Name: " << temp->data.name << endl;
        return;
      }

      temp = temp->next;
    }

    cout << "Student not found\n";
  }
void deleteLL() {
    if (head == NULL) {
      cout << "Linked List Empty\n";
      return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
    cout << "\nDeleted Student (Linked List):\n";
  }
void sortLL() {
    if (head == NULL) return;
    Node* i;
    Node* j;

    for (i = head; i != NULL; i = i->next) {
      for (j = i->next; j != NULL; j = j->next) {
        if (i->data.id > j->data.id) {
          Student temp = i->data;
          i->data = j->data;
          j->data = temp;
        }
      }
    }

    cout << "Linked List sorted by ID\n";
  }//doubly linked list
struct Node2 {
    Student data;
    Node2* prev;
    Node2* next;
  };
Node2* head2 = NULL;
void insertDLL() {
  Node2* n = new Node2();
  cout << "Enter ID: ";
  cin >> n->data.id;
  cout << "Enter Name: ";
  cin >> n->data.name;
  cout << "Enter Department: ";
  cin >> n->data.department;
  cout << "Enter CGPA: ";
  cin >> n->data.cgpa;
  n->next = NULL;
  if (head2 == NULL) {
    n->prev = NULL;
    head2 = n;
  }
  else {

    Node2* temp = head2;

    while (temp->next != NULL) {
      temp = temp->next;
    }

    temp->next = n;
    n->prev = temp;
  }
  cout << "Inserted in DLL\n";
}
void displayDLL() {
  Node2* temp = head2;
  if (head2 == NULL) {
    cout << "List is Empty\n";
    return;
  }

  cout << "\n--- Student Records (DLL) ---\n";
  while (temp != NULL) {
    cout << "\nID: " << temp->data.id;
    cout << "\nName: " << temp->data.name;
    temp = temp->next;
  }
}
void searchDLL() {
  if (head2 == NULL) {
    cout << "List is Empty\n";
    return;
  }
  Node2* temp = head2;
  int id;
  cout << "Enter ID to search: ";
  cin >> id;
  while (temp != NULL) {

    if (temp->data.id == id) {
      cout << "\nStudent Found:\n";
      cout << "Name: " << temp->data.name << endl;
     return;
    }
    temp = temp->next;
  }cout << "Student Not Found\n";
}
void sortDLL() {

  if (head2 == NULL) {
    cout << "List is Empty\n";
    return;
  }
  for (Node2* i = head2; i != NULL; i = i->next) {
    for (Node2* j = i->next; j != NULL; j = j->next) {

      if (i->data.id > j->data.id) {
        Student t = i->data;
        i->data = j->data;
        j->data = t;
      }
    }
  }

  cout << "Sorted DLL\n";
}
void deleteDLL() {

  if (head2 == NULL) {
    cout << "List is Empty\n";
    return;
  }
  Node2* temp = head2;
  head2 = head2->next;

  if (head2 != NULL)
    head2->prev = NULL;
  delete temp;
  cout << "Deleted DLL\n";
}
//==tree==
struct NodeT {
  Student data;
  NodeT* left;
  NodeT* right;
};
NodeT* root = NULL;
NodeT* createNode(Student s) {
  NodeT* n = new NodeT();
  n->data = s;
  n->left = n->right = NULL;
  return n;
}
void insertBST(NodeT*& r, Student s) {
  if (r == NULL) {
    r = createNode(s);
    return;
  }
  if (s.id < r->data.id)
    insertBST(r->left, s);
  else if (s.id > r->data.id)
    insertBST(r->right, s);
}
void inorder(NodeT* r) {
  if (r == NULL) return;
  inorder(r->left);
  cout << r->data.id << " " << r->data.name << endl;
  inorder(r->right);
}
void searchBST(NodeT* r, int id) {
  if (r == NULL) {
    cout << "Not Found\n";
    return;
  }
  if (r->data.id == id) {
    cout << "Found: " << r->data.name << endl;
  }
  else if (id < r->data.id)
    searchBST(r->left, id);
  else
    searchBST(r->right, id);
}

int main() {
  int choice;
  do {
    cout<<"===Student Information Management System===\n";
    cout<<"Select a data structure\n";
    cout << "1. single linked list\n";
    cout << "2. Doubly linked list\n";
    cout << "3. stack \n";
    cout << "4. Queue\n";
    cout << "5. Tree\n";
    cout << "6. exit\n";
    cout<<"enter choice:";
    cin>>choice;
    if (choice==1) {
      int c;
      cout<<"--SINGLE LINKED LIST\n";
      cout << "1. inserion\n";
      cout << "2. Deletion\n";
      cout << "3.searching\n";
      cout << "4. sorting\n";
      cout << "5.Display\n";
      cout << "6. exit \n";

      cin>>c;
      switch (c) {
        case 1: insertLL(); break;
        case 2: deleteLL(); break;
        case 3: searchLL(); break;
        case 4: sortLL(); break;
        case 5: displayLL(); break;
      }
    }
    else if (choice==2) {
      int c;
      cout << "1.insert\n";
      cout << "2. Delete\n";
      cout << "3. display\n";
      cout << "4. Sort\n";
      cout << "5. Search\n";
      cout << "6. Exit\n";
      cin>>c;
      switch (c) {
        case 1: insertDLL(); break;
        case 2:; deleteDLL();break;
        case  3: displayDLL(); break;
        case 4: sortDLL(); break;
        case 5: searchDLL(); break;
        case 6: cout<<"exiting program--"; break;
        default: cout<<"Invalid Choice"; break;
      }
    }
    else if (choice==3) {
      int c;
      cout << "1.push\n";
      cout << "2. pop\n";
      cout << "3. display\n";
      cout << "4. Top Element\n";
      cout << "5. Exit\n";
      cin>>c;
      switch (c) {
        case 1: push(); break;
        case 2:; pop();break;
        case  3: displaystack(); break;
        case 4: peek() ; break;
        case 5: cout<<"exiting program--"; break;
        default: cout<<"Invalid Choice"; break;
      }
    }
    else if (choice==4) {
int c;
      cout << "1. Enqueue Student\n";
      cout << "2. Dequeue Student\n";
      cout << "3. Display Students\n";
      cout << "4. Show Front Student\n";
      cout << "5. Show Rear Student\n";
      cout << "6. Exit\n";
      cin>>c;
   switch (c) {

     case 1: insert(); break;
     case 2: dequeue(); break;
     case  3: displayQueue(); break;
     case 4: showFront(); break;
       case 5: showRear(); break;
       case 6: cout<<"exiting program--"; break;
       default: cout<<"Invalid Choice"; break;
   }
    }
    else if (choice==5) {
      int c;
      cout << "1.insert\n";
      cout << "2. inorder\n";
      cout << "3. search\n";
      cout << "4. Exit\n";
      cin>>c;
      if (c == 1) {
        Student s;
        cout<<"enter id";
        cin >> s.id;
        cout<<"enter name";
        cin>> s.name;
        cout<<"enter department";
        cin>> s.department;
        cout<<"enter gpa";
        cin>> s.cgpa;
        insertBST(root, s);
      }
      else if (c == 2) inorder(root);
      else if (c==3) {
        int id;
        cout<<"enter id";
        cin >> id;
        searchBST(root, id);
      }

      else if (c == 4) {
        cout << "Exiting...\n";
      }
      cout<<endl;
    }
    }while (choice != 6);
  return 0;
}