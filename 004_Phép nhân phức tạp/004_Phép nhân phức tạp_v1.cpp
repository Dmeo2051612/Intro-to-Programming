#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    long long res = a * b % c;
    res = static_cast<long long>(res);
    cout << res;
    return 0;
}