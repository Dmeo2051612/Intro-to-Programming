#include <bits/stdc++.h>
using namespace std;

int main() {
    int *a = new int[3];
    for(int i = 0; i < 3; i++) cin >> a[i];
    int min = 10001;
    int max = 0;
    for(int i = 0; i < 3; i++) {
        if(a[i] < min) min = a[i];
        if(a[i] > max) max = a[i];
    }
    cout << min << " " << max;
    delete []a;
    return 0;
}