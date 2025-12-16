#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n;
    cin >> n;
    vector<ll> prev(n+1,0);
    cin >> prev[1];
    for (int i = 2;i <= n;i ++){
        ll tmp;
        cin >> tmp;
        prev[i] = prev[i-1] + tmp;
    }

    int t;
    cin >> t;
    while (t --){
        int l,r;
        cin >> l >> r;
        vector<ll> v(n+1,-9999999);
        for (int i = l;i <= r;i ++){
            int p1 = 0;
            int p2 = p1+i;
            while (p2 <= n){
                ll tmp = prev[p2]-prev[p1];
                for (int j = p1+1;j <= p2;j ++){
                    v[j] = max(v[j],tmp);
                    
                }
                p1 ++;
                p2 ++;
            }
        }
        ull ans = 0;
        for (int i = 1;i < n+1;i ++){
            ull tmp = i * v[i];
            ans ^= tmp;
        }
        cout << ans << endl;
    }
    
    
 
    return 0;
}