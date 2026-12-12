#include<bits/stdc++.h>
using namespace std;
int main(){
	long long n;
	cin >>n;
	long long b=n/3;
	if((n-b)%2!=0)
		b--;
	cout << (n-3*b)/2 << " " << b;
}
