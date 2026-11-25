#include <bits/stdc++.h>
using namespace std;

int main() {
    int ntests{};
    long long int row{};
    long long int col{};
    cin >> ntests;
    for (int i = 0; i < ntests; i++) { 
        cin >> row;
        cin >> col;
        row--; col--;
        long long int n = max(row, col);
        long long int  diag = 1+n*(n+1);
        long long int  diff = max(row, col) - min(row,col);
        long long int change = -1;
        bool lefttoright = max(row, col)%2 == 0;
        if ((lefttoright && col > row) || (!lefttoright && row > col)) {
            change = 1;
        }
        cout << diag + change*diff << endl;
    }
}
