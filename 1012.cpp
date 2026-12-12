#include <bits/stdc++.h>
using namespace std;
signed main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        int a[n+1][m+1];
        int mx= INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++) 
            {   cin >> a[i][j];
                mx= max(mx, a[i][j]);
            }
        }
        cout << mx << "\n";
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(a[i][j] == mx){
                    cout << "Vi tri xuat hien: A[" << i+1 << "][" << j+1 <<"]";
                    cout << endl;
                }
            }    
        }
    }
}
//1
//3 4
//1 2 8 3
//2 3 8 8
//1 5 2 3
