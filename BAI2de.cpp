#include<bits/stdc++.h>
using namespace std;
signed main(){
	long long n,x,dem=0;
	cin >> n;
	for(x=1;x<=n;x++){
		long long y=n-2*x;
		if(y>0 && y>x && y<2*x){
			dem++;
		}
	}
	cout << dem;
}
