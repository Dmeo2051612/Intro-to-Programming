#include <bits/stdc++.h>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;
    double res = a / b;
    res = static_cast<int>(res);
    cout << res;
    return 0;
}