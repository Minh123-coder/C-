#include <bits/stdc++.h>
using namespace std;
signed main(){
	int n,dem=0;
	cin >> n;
	string s;
	cin >> s;
	for(int i=0;i<n;i++){
		if(s[i]!=s[i-1])
			dem++;
	}
	cout << dem+1;
}
