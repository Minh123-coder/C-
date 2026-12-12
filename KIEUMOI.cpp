#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("KIEUMOI.INP","r",stdin);
	freopen("KIEUMOI.OUT","w",stdout);
	int n,i;
	
	string s;
	cin >> n;
	for(i=0;i<n;i++)
	{
		cin >> s;
		int so=0;
		for(char c:s){
			if(c<=90 and c>=65){
				if(so>0){
					cout <<"_";
				}
				cout << (char)(c+32);
			}
			if(c>=97 and c<=122){
				cout << c;
			}
			so++;	
			
		}
		cout <<"\n";
	}
}
