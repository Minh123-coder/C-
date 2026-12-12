#include <bits/stdc++.h>
using namespace std;
signed main(){
    int n;
    cin >> n;
    int a[n+1];
    for(int i=1;i<=n;i++)
        cin >> a[i];
    int prefix[n] = {0};
    for(int i=1;i<=n;i++){
        prefix[i] = prefix[i-1] + a[i];
    }
    int q;
    cin >> q;
    while(q--){
        int l,r;
        cin >> l >> r;
        int sum=0;
        sum = prefix[r] - prefix[l-1];
        cout << sum << endl;
    }
}
