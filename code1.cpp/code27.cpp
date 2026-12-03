#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* next;
 Node* temp;
};
class LinkedStack {
 Node* top;
 public:
 void push();
 void pop();
 void display();
 LinkedStack() {
 top = NULL;
 }
};
void LinkedStack::push() {
 Node* nn = new Node();
 if (nn == NULL) {
 cout << "Stack overflow" << endl;
 }
 else{
 cout << "Enter the element to be pushed: ";
 cin >> nn->data;
 nn->next = top;
 top = nn;
 }
}
void LinkedStack::pop() {
 if (top == NULL) {
 cout << "Stack underflow" << endl;
 }
 else{
 Node* temp = top;
 cout << "Popped element is: " << top->data << endl;
 temp = top;
 top = top->next;
 delete temp;
 }
}
void LinkedStack::display() {
 if (top == NULL) {
 cout << "Stack is empty" << endl;
 }
 else {
 for(Node* temp = top; temp != NULL; temp = temp->next) {
 cout << temp->data << " ";
 }
 cout << endl;
 }
}
int main() {
 LinkedStack ls;
 int choice;
 char c;
 do {
 cout << "1. Push" << endl;
 cout << "2. Pop" << endl;
 cout << "3. Display" << endl;
 cout << "Enter your choice: ";
 cin >> choice;
 switch (choice) {
 case 1:
 ls.push();
 break;
 case 2:
 ls.pop();
 break;
 case 3:
 ls.display();
 break;
 }
 cout << "Do you want to continue? (y/n): ";
 cin >> c;
 } while (c == 'y' || c == 'Y');
 return 0;
}