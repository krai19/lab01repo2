#include <string>
#include "studentRoll.h"

StudentRoll::StudentRoll() {
  head = tail = NULL;
}

void StudentRoll::insertAtTail(const Student &s) {
  Node *newNode = new Node;
  newNode->s = new Student(s);
  newNode->next = NULL;

  if (head == NULL) {
    head = tail = newNode;
  } else {
    tail->next = newNode;
    tail = newNode;
  }
}

std::string StudentRoll::toString() const {
  std::string str = "[";
  Node *h = head;

  while (h != NULL){
    str += h->s->toString();
    if (h->next != NULL){
      str += ",";
    }
    h = h->next;
  }
  str += "]";
  return str;
}

StudentRoll::StudentRoll(const StudentRoll &orig) {
  // STUB
  head = tail = NULL;

  Node* newNode = orig.head;
  while (newNode != NULL){
    insertAtTail(*newNode->s);
    newNode = newNode->next;
  }

}

StudentRoll::~StudentRoll() {
  Node *d = head;
  while (d != NULL) {
    Node *next = d->next;
    delete d->s;
    delete d;
    d = next;
  }
}
StudentRoll & StudentRoll::operator =(const StudentRoll &right ) {
  // The next two lines are standard, and you should keep them.
  // They avoid problems with self-assignment where you might free up 
  // memory before you copy from it.  (e.g. x = x)

  if (&right == this) 
    return (*this);

  // TODO... Here is where there is code missing that you need to 
  // fill in...

  Node* newNode = head;
  while (newNode != NULL) {
    Node *next = newNode->next;
    delete newNode->s;
    delete newNode;
    newNode = next;
  }
  head = tail = NULL;

  newNode = right.head;
  while (newNode != NULL){
    insertAtTail(*newNode->s);
    newNode = newNode->next;
  }

  // KEEP THE CODE BELOW THIS LINE
  // Overloaded = should end with this line, despite what the textbook says.
  return (*this); 
}





