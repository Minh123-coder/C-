#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
//    freopen("UZAW.INP","r",stdin);
//    freopen("UZAW.OUT","w",stdout);
    ll n=0,trongso=0;
    string s;
    cin >> s;
    for(int i=0;i<(int)s.size();i++){
        if(isdigit(s[i])){
            // n=0;
            n=n*10+(s[i]-'0');
        }else{
            char c=s[i];
            if(n!=0){
                for(int i=0;i<n;i++){
                    cout << c;
                    trongso += c - 'a' + 1;
                }
            }else{cout << c; trongso += c - 'a' + 1;}
            n=0;
        }
    }
    cout <<"\n" <<trongso;
}

