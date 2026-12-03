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
 void insert(int position, int value);
 void deleteNodeWithValue(int value);
 void display();
 SinglyLinkedList() {
 start = NULL;
 }
};
void SinglyLinkedList::insert(int position, int value) {
 Node* nn;
 int i;
 nn = new Node();
 nn->data = value;
 nn->next = NULL;
 if (position == 1 || start == NULL) {
 nn->next = start;
 start = nn;
 }
 else {
 Node* temp = start;
 int i = 1;
 while (temp != NULL && i < position - 1) {
 temp = temp->next;
 i++;
 }
 nn->next = temp->next;
 temp->next = nn;
 }
}
void SinglyLinkedList::deleteNodeWithValue(int value) {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 return;
 }
 if (start->data == value) {
 Node* temp = start;
 start = start->next;
 delete temp;
 return;
 }
 Node* previous = start;
 Node* current = start->next;
 while (current != NULL && current->data != value) {
 previous = current;
 current = current->next;
 }
 if (current == NULL) {
 cout << "Value not found." << endl;
 return;
 }
 previous->next = current->next;
 delete current;
}
void SinglyLinkedList::display() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 return;
 }
 Node* temp = start;
 while (temp != NULL) {
 cout << temp->data << " ";
 temp = temp->next;
 }
 cout << endl;
}
int main() {
 SinglyLinkedList sll;
 int n, data, value;
 cout << "Enter the number of nodes to insert: ";
 cin >> n;
 for (int i = 0; i < n; i++) {
 cout << "Enter data for node " << i + 1 << ": ";
 cin >> data;
 sll.insert(1, data);
 }
 cout << "The elements in the linked list are: ";
 sll.display();
 cout << "Enter the value to delete: ";
 cin >> value;
 sll.deleteNodeWithValue(value);
 cout << "The elements in the linked list are: ";
 sll.display();
 return 0;
}