#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* next;
};
class SinglyLinkedList {
 private:
 Node* start;
 public:
 void insertAtEnd(int data);
 void deleteFromEnd();
 void display();
 SinglyLinkedList() {
 start = NULL;
 }
};
void SinglyLinkedList::insertAtEnd(int data) {
 Node* nn = new Node();
 nn->data = data;
 nn->next = NULL;
 if (start == NULL) {
 start = nn;
 } else {
 Node* temp;
 for (temp = start; temp->next != NULL; temp = temp->next) {
 }
 temp->next = nn;
 }
}
void SinglyLinkedList::deleteFromEnd() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 } else if (start->next == NULL) {
 delete start;
 start = NULL;
 } else {
 Node* temp = start;
 while (temp->next->next != NULL) {
 temp = temp->next;
 }
 delete temp->next;
 temp->next = NULL;
 }
}
void SinglyLinkedList::display() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 } else {
 Node* temp;
 for (temp = start; temp != NULL; temp = temp->next) {
 cout << temp->data << " ";
 }
 cout << endl;
 }
}
int main() {
 SinglyLinkedList sll;
 int n, data;
 cout << "Enter the number of nodes to insert: ";
 cin >> n;
 for (int i = 0; i < n; i++) {
 cout << "Enter data for node " << i + 1 << ": ";
 cin >> data;
 sll.insertAtEnd(data);
 }
 cout << "The elements in the linked list are: ";
 sll.display();
 cout << "Deleting the last node..." << endl;
 sll.deleteFromEnd();
 cout << "The elements in the linked list are: ";
 sll.display();
 return 0;
}