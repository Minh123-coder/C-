#include<bits/stdc++.h>
using namespace std;
int main(){
// 	freopen("bai1.inp","r",stdin);
// 	freopen("bai1.out","w",stdout);
	long long a,b,n,p;
	cin >> a  >> b >> n >> p;
	long long nho=pow(a,n)+pow(b,n);
	cout << nho%p;
}
