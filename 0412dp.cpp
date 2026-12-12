#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string a,b;
    int na,nb,i,j;
    cin >> a >> b;
    int dp[100][100];
    na=a.length();
    nb=b.length();
    dp[0][0]=0;
    for(i=1;i<=na;i++)
        dp[i][0]=i;
    for(j=1;j<=nb;j++)
        dp[0][j]=j;
    for(i=1;i<=na;i++)
        for(j=1;j<=nb;j++)
        {
            if(a[i-1]==b[j-1])
                dp[i][j]=dp[i-1][j-1];
            else
                dp[i][j]=1+min(dp[i-1][j-1],min(dp[i][j-1],dp[i-1][j]));
        }
    cout << dp[na][nb];
}
