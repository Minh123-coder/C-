#include<bits/stdc++.h>
using namespace std;
bool nt(int n){
    if(n<2) return false;
    for(int i=2;i*i<n;i++){
        if(n%i==0) return false;
    }
    return true;
}
signed main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        int a[500][500];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++) cin >> a[i][j];
        }
        map<int , int> mp;
        for (int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(nt(a[i][j]) && mp[a[i][j]]==0){
                    cout << a[i][j] << " ";
                    mp[a[i][j]]=1;
                }
            }
        }
        cout << endl;
    }
}
// 1
// 3 3
// 1 7 8
// 2 3 3
// 7 5 2

// 7 2 3 5 
