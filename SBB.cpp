#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
//    freopen("SBB.INP","r",stdin);
//    freopen("SBB.OUT","w",stdout);
    ll a,b,v;
    cin >> a >> b >> v;
    ll tu=v-b;
    ll mau=a-b;
    if(v<=a){
        cout << 1;
    }else{
        if(tu%mau==0){
            cout << tu/mau;
        }else{
            cout << tu/mau+1;
        }
    }
}

