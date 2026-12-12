#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int ans = 0;
    for (int i = 0; i < n; i++) {
        int v[2] = {a[i], 0};  
        int d = 1;           

        for (int j = i; j < n; j++) {
            if (a[j] != v[0] && a[j] != v[1]) {   
                if (d == k) break;          
                v[1] = a[j];
                d = 2;
            }
            if (d == k) ans = max(ans, j - i + 1);
        }
    }

    cout << ans;
    return 0;
}

