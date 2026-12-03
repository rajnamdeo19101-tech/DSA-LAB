#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* next;
 Node* prev;
};
class DoublyLinkedList {
 private:
 Node* start;
 Node* temp;
 Node* on;
 public:
 DoublyLinkedList() {
 start = NULL;
 }
 void create();
 void displayForward();
 void displayBackward();
};
void DoublyLinkedList::create() {
 Node* nn;
 char c;
 do{
 nn = new Node();
 cout << "Enter data for the node: ";
 cin >> nn->data;
 nn->next = NULL;
 nn->prev = NULL;
 if (start == NULL) {
 start = nn;
 } else {
 temp = start;
 while (temp->next != NULL) {
 temp = temp->next;
 }
 temp->next = nn;
 nn->prev = temp;
 }
 cout << "Do you want to add another node? (y/n): ";
 cin >> c;
 } while (c == 'y' || c == 'Y');
}
void DoublyLinkedList::displayForward() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 }
 Node* temp = start;
 for(temp = start; temp != NULL; temp = temp->next) {
 cout << temp->data << " ";
 }
 cout << endl;
}
void DoublyLinkedList::displayBackward() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 }
 Node* temp = start;
 while (temp->next != NULL) {
 temp = temp->next;
 }
 for(; temp != NULL; temp = temp->prev) {
 cout << temp->data << " ";
 }
 cout << endl;
}
int main() {
 DoublyLinkedList dll;\

 dll.create();
 cout << "The elements in the doubly linked list (forward): ";
 dll.displayForward();
 cout << "The elements in the doubly linked list (backward): ";
 dll.displayBackward();
 return 0;
}