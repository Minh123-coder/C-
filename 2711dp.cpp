#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll n,i,s;
    ll dp[1000],a[100];
    cin >> n;
    for(i=1;i<=n;i++)   cin >> a[i];
    // dp[0]=0;
    dp[1]=a[1];
    dp[2]=max(a[1],a[2]);
    for(i=3;i<=n;i++)
        dp[i]=max(dp[i-1],dp[i-2]+a[i]);
    cout << dp[n];
}
