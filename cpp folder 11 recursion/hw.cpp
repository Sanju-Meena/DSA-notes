#include <bits/stdc++.h>
using namespace std;

void printSeries(int n) // n is an integer variable
{
    int current_term = 0;
    for (int i = 1; i <= n; i++) {
        current_term += i;
        cout << current_term;
        if (i < n) {
            cout << " ";
        }
    }
}

int main()
{
    int n;
    cin >> n;
    printSeries(n);
    return 0;
}