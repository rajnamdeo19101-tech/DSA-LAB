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
 void insertAtPosition(int data, int position);
 void display();
 SinglyLinkedList() {
 start = NULL;
 }
};
void SinglyLinkedList::insertAtPosition(int data, int position) {
 Node* nn = new Node();
 nn->data = data;
 nn->next = NULL;
 if (position == 1 || start == NULL) {
 nn->next = start;
 start = nn;
 } else {
 int i = 1;
 Node* temp = start;
 while(i < (position - 1) && temp->next != NULL) {
 temp = temp->next;
 i++;
 }
 nn->next = temp->next;
 temp->next = nn;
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
 int n, data, position;
 cout << "Enter the number of nodes to insert: ";
 cin >> n;
 for (int i = 0; i < n; i++) {
 cout << "Enter data for node " << i + 1 << ": ";
 cin >> data;
 cout << "Enter the position to insert the node: ";
 cin >> position;
 sll.insertAtPosition(data, position);
 }
 cout << "The elements in the linked list are: ";
 sll.display();
 return 0;
}