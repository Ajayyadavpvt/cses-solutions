#include <iostream>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void solve() {
    long long n;
    cin >> n;
    
    long long sum_given = 0;
    
    for (int i = 0; i < n - 1; ++i) {
        long long x;
        cin >> x;
        sum_given += x;
    }
    
    long long total_sum = n * (n + 1) / 2;
    
    cout << total_sum - sum_given << "\n";
}

int main() {
    fast_io();
    solve();
    return 0;
}