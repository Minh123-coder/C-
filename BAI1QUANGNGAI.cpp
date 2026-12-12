#include<bits/stdc++.h>
using namespace std;
signed main(){
	int n;
	cin >> n;
	int tong=0;
	while (n>0){
		tong=tong+(n%10)*(n%10);
		n/=10;
	}
	cout << tong;
}
