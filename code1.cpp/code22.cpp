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
 void reverse();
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
void SinglyLinkedList::reverse() {
 Node* previous = NULL;
 Node* current = start;
 Node* nextNode;
 while (current != NULL) {
 nextNode = current->next; // Store the next node
 current->next = previous; // Reverse the link
 previous = current; // Move previous to current
 current = nextNode; // Move current to next node
 }
 start = previous; // Update the head of the list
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
 int n, data;
 cout << "Enter the number of nodes to insert: ";
 cin >> n;
 for (int i = 0; i < n; i++) {
 cout << "Enter data for node " << i + 1 << ": ";
 cin >> data;
 sll.insert(1, data);
 }
 cout << "The elements in the linked list are: ";
 sll.display();
 sll.reverse();
 cout << "The elements in the reversed linked list are: ";
 sll.display();
 return 0;
}