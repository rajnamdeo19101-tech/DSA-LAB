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
 void create(int n);
 void display();
 SinglyLinkedList() {
 start = NULL;
 }
};
void SinglyLinkedList::create(int n) {
 Node* on;
 char c;
 Node* nn;
 do{
 Node* nn = new Node();
 cout << "Enter data: ";
 cin >> nn->data;
 nn->next = NULL;
 if (start == NULL) {
 start = nn;
 } else {
 on->next = nn;
 }
 on = nn;
 cout << "Do you want to add another node? (y/n): ";
 cin >> c;
 } while (c == 'y' || c == 'Y');
}
void SinglyLinkedList::display() {
 if (start == NULL) {
 cout << "The list is empty." << endl;
 }
 else{
 Node* temp;
 for (temp = start; temp != NULL; temp = temp->next) {
 cout << temp->data << " ";
 }
 }
}
int main() {
 SinglyLinkedList sll;
 int n;
 cout << "Enter the number of nodes: ";
 cin >> n;
 sll.create(n);
 cout << "The elements in the linked list are: ";
 sll.display();
 return 0;
}