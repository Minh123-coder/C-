#include<bits/stdc++.h>
using namespace std;
int main(){
    long long sum=0;
    int n,dem=0,mn=10e9;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
        cin >> a[i];
    for(int i=0;i<n;i++){   
        long long b;                     
        if(a[i]%2!=0){
            b = a[i];
        }else{
            b = a[i]-1;
        }
        sum=sum + b;
        dem++;
        if(b < mn)  
            mn = b;
    }    
    if(dem%2!=0){
        cout << sum-mn;
    }else{
        cout << sum;
    }
}
