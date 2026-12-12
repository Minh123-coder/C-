#include <iostream>
#include <vector>

using namespace std;

int main() {
    int m, n;
    if (!(cin >> m >> n)) return 0;
    vector<long long> tong_hang(m, 0); 
    
    int max_tong = -1e9; 
    int vi_tri_max = -1;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;
            tong_hang[i] += x; 
        }
        if (tong_hang[i] > max_tong) {
            max_tong = tong_hang[i];
            vi_tri_max = i; 
        }
    }

    for (int i = 0; i < m; i++) {
        cout << tong_hang[i] << " ";
    }
    cout << endl;
    cout << vi_tri_max + 1 << endl;

    return 0;
}
