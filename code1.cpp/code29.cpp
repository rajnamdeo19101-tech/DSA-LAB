#include <iostream>
#include <stack>
#include <string>
using namespace std;
int evaluatePostfix(string postfix) {
 stack<int> s;
 for (int i = 0; i < postfix.length(); i++) {
 char c = postfix[i];
 if (c >= '0' && c <= '9') {
 s.push(c - '0');
 }
 else {
 int op2 = s.top();
 s.pop();
 int op1 = s.top();
 s.pop();
 switch (c) {
 case '+':
 s.push(op1 + op2);
 break;
 case '-':
 s.push(op1 - op2);
 break;
 case '*':
 s.push(op1 * op2);
break;
 case '/':
 s.push(op1 / op2);
break;
 }
 }
 }
 return s.top();
}
int main() {
 string postfix;
 cout << "Enter a postfix expression: ";
 cin >> postfix;
 cout << "Result: " << evaluatePostfix(postfix) << endl;
 return 0;
}