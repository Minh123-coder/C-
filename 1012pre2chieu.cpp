#include<bits/stdc++.h>
using namespace std;
signed main(){
    int n,m;
    cin >> n >> m;
    int a[n+1][m+1];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++) cin >> a[i][j];
    }
    int prefix[n+1][m+1] = {0};    // tuong duong: memset(prefix, 0 , sizeof(prefix));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + a[i][j];
        }
    }
    int q; 
    cin >> q;
    while(q--){
        int h1,h2,c1,c2;
        cin >> h1 >> h2 >>  c1 >> c2;
        cout << (prefix[h2][c2] - prefix[h1-1][c2] - prefix[h2][c1-1] + prefix[h1-1][c1-1]) << endl;
    }
}
//4 4
//1 5 6 11
//1 7 11 9
//4 6 1 3
//7 5 4 2
//1
//2 3 2 4
//
//37
