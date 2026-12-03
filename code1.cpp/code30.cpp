#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool isBalanced(string expression) {
 stack<char> s;
 for (int i = 0; i < expression.length(); i++) {
    char c = expression[i];
 if (c == '(' || c == '[' || c == '{') {
 s.push(c);
 }
 else if (c == ')' || c == ']' || c == '}') {
 if (s.empty()) {
 return false;
 }
 char top = s.top();
 if ((c == ')' && top == '(') ||
 (c == ']' && top == '[') ||
 (c == '}' && top == '{')) {
 s.pop();
 }
 else {
 return false;
 }
 }
 }
 return s.empty();
}
int main() {
 string expression;
 cout << "Enter an expression: ";
 cin >> expression;
 if (isBalanced(expression)) {
 cout << "The expression has balanced parentheses." << endl;
 }
 else {
 cout << "The expression does not have balanced parentheses." << endl;
 }
 return 0;
}