#include<bits/stdc++.h>
using namespace std;
int demso(long long n) {
    if (n == 0) return 1;
    n = abs(n);
    int dem = 0;
    while (n > 0) {
        n /= 10;
        dem++;
    }
    return dem;
}
int main(){
    long long n,d,i=1,mx=0;
    cin >> n >> d;
    while(i<=pow(10,n)-1){
        if(i%d==0 and demso(i)==n){
            if(mx<i){
                mx=i;
            }
        }
        i++;
    }
    if(i==1){
        cout << -1;
    }else{
        cout << mx;
    }
    
}
