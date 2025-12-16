#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4;
int t,n,m,a[N];
vector <int> q[N];
int main(){
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    cin >> t;
    while (t--){
        cin >> n >> m;
        for (int i = 1; i <= n;i ++) q[i].clear();
        for (int i = 2; i <= n;i ++){
            cin >> a[i];
            q[a[i]].push_back(i);
        }
        if (m == 1){
            cout << 1 << '\n';
        }
        else if (m == 2){
            cout << 1 + n << '\n';
        }
        else{
            cout << n * (n + 1) / 2 << '\n';
        }
    }
    return 0;
}
