#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 8e3 + 10;
int n, m, k, a[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            int v;
            cin >> v;
        }
        int ans = n*(n + 1)/2;
        cout << ans << endl;
    }
}