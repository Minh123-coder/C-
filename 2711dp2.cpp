#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll n,i,s,k;
    ll dp[1000],a[100];
    cin >> n >>k;
    for(i=1;i<=n;i++)   cin >> a[i];
    dp[0]=0;
    for(i=1;i<=k+1;i++){
        dp[i]=max(a[i],dp[i-1]);
    }
    for(i=2;i<=n;i++)
        dp[i]=max(dp[i-1],dp[i-k+1]+a[i]);
    cout << dp[n];
}
