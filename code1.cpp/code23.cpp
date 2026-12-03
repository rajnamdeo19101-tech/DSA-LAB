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
 int countNodes();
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
int SinglyLinkedList::countNodes() {
 int count = 0;
 Node* temp = start;
 do{
 temp = temp->next;
 count++;
 }
 while (temp != NULL);{
 return count;
 }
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
 cout << "The number of nodes in the linked list is: " << sll.countNodes() << endl;
 return 0;
}