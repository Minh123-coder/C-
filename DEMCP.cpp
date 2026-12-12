#include <bits/stdc++.h>
using namespace std;
bool laSoChinhPhuong(long long n) {
    if (n < 0) return false; // S? âm không ph?i là s? chính phuong
    long long can = round(sqrt(n)); // Tính can b?c hai và làm tròn
    return (can * can == n);
}
int main()
{
    long long dem=0;
    long long l,r;
    cin >> l >> r;
    long long i=l;
    while(i<=r){
        if(laSoChinhPhuong(i)){
            dem++;
        }
        i++;
    }
    cout << dem;
    return 0;
}
