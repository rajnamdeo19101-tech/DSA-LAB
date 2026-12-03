#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* next;
};
class CircularLinkedList {
 private:
 Node* start;
 Node* on;
 Node* temp;
 public:
 CircularLinkedList() {
 start = NULL;
 }
 void create();
 void display();
};
void CircularLinkedList::create() {
 Node* nn;
 int d;
 char c;
 do {
 nn = new Node();
 nn->next = NULL;
 cout << "Enter data for the node: ";
 cin >> nn->data;
 if (start == NULL) {
 start = nn;
 nn->next = start;
 } else {
 nn->next = start;
 on->next = nn;
 }
 on = nn; // Update the last node pointer
 cout << "Do you want to add another node? (y/n): ";
 cin >> c;
 } while (c == 'y' || c == 'Y');
}
void CircularLinkedList::display() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 return;
 }
 temp = start;
 for(temp = start; ; temp = temp->next) {
 cout << temp->data << " ";
 if (temp->next == start) {
 break;
 }
 }
}
int main() {
 CircularLinkedList cll;
 cll.create();
 cout << "The elements in the circular linked list are: ";
 cll.display();
 return 0;
}