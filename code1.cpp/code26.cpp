#include <iostream>
using namespace std;
#define MAX 4
class Stack {
 private:
 int arr[MAX];
 int top;
 public:
 Stack() {
    top = -1;
 }
 void push();
 void pop();
 void display();
};
void Stack::push() {
 int x;
 if (top == MAX - 1) {
 cout << "Stack overflow" << endl;
 }
 else{
 cout<<"Enter the element to be pushed: "<<endl;
 cin>>x;
 top++;
 arr[top] = x;
 }
}
void Stack::pop() {
 if (top == -1) {
 cout << "Stack underflow" << endl;
 }
 else{
 int d;
 d=arr[top];
 top--;
 cout<<"Popped element is: "<<d<<endl;
 }
}
void Stack::display() {
 if (top == -1) {
 cout << "Stack is empty" << endl;
 }
 else {
 cout << "Elements in the stack are: ";
 for (int i = top; i>=0; i--) {
 cout << arr[i] << " ";
 }
 cout << endl;
 }
}
int main() {
 Stack s;
 int choice;
 char c;
 do{
 cout << "1. Push" << endl;
 cout << "2. Pop" << endl;
 cout << "3. Display" << endl;
 cout << "Enter your choice: ";
 cin >> choice;
 switch (choice) {
 case 1:
 s.push();
 break;
 case 2:
 s.pop();
 break;
 case 3:
 s.display();
 break;
 default:
 cout << "Invalid choice" << endl;
 }
 cout<<"Do you want to continue? (y/n): ";
 cin>>c;
 }while(c=='y' || c=='Y');
 return 0;
}