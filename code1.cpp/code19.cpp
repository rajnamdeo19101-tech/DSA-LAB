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
 void insertAtBeginning(int value);
 void deleteFromBeginning();
 void display();
 SinglyLinkedList() {
 start = NULL;
 }
};
void SinglyLinkedList::insertAtBeginning(int value) {
 Node* newNode = new Node{value, start};
 start = newNode;
}
void SinglyLinkedList::deleteFromBeginning() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 } else {
 Node* temp = start;
 start = start->next;
 delete temp;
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
 sll.insertAtBeginning(data);
 }
 cout << "The elements in the linked list are: ";
 sll.display();
 cout << "Deleting the first node..." << endl;
 sll.deleteFromBeginning();
 cout << "The elements in the linked list are: ";
 sll.display();
 return 0;
}