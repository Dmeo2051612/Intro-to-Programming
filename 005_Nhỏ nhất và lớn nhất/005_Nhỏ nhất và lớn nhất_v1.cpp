#include <bits/stdc++.h>
using namespace std;

void sort(int a[]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2 - i; j++) {
            if(a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }
    }
} 

int main() {
    int *a = new int[3];
    for (int i = 0; i < 3; i++) cin >> a[i];
    sort(a);
    cout << a[0] << " " << a[2];
    delete []a;
    return 0;
}