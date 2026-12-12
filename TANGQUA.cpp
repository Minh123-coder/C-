#include<bits/stdc++.h>
using namespace std;
int p[100005];
signed main(){
	int n,q;
	int a[1005];
	cin >> n >> q;
	for(int i=0;i<n;i++)
		cin >> a[i];
	sort (a,a+n);
	for(int k=0;k<q;k++){
		int x;
		cin >> x;
		int dem=0;
		for(int i=0;i<n;i++){
			if(x>=a[i])
			{
				x=x-a[i];
				dem++;
			}else{
				break;
			}
		}
		cout << dem << "\n";
	}
}
