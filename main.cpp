#include <bits/stdc++.h>
using namespace std;

int main() {
  char *s = new char[2];
  s[0] = 'a';
  s[1] = 'b';
  cout << strlen(s) << (s[2] == '\0');
}