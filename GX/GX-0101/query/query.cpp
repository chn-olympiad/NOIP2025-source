#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    vector <int> a(n+1);
    for (int i= 1; i <= n; i++) cin >> a[i];
    int q;
    cin >> q;
    srand(time(NULL));
    while (q--){
        unsigned long long ans = rand() % ULLONG_MAX;
        cout << ans << "\n";
    }
    return 0;
}