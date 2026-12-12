#include <bits/stdc++.h>
using namespace std;
signed main(){
//    freopen("ITC.INP", "r", stdin);
//    freopen("ITC.OUT", "w", stdout);
    long long n,i=0,ans=0;
    unordered_map<string, vector<int>> m;
    cin >>n;
    while(n--){
        string s;
        cin >> s;
        i++;
        
        string r = s;
        reverse(r.begin(), r.end());
        if(m.count(r) && !m[r].empty()){
            long long j=m[r].back();
            m[r].pop_back();
            ans+= i-j;
        }else{
            m[s].push_back(i);
        }
    }
    cout << ans;
}

