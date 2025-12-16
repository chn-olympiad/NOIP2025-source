#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e4 + 1;
ll a[N];
int n, q;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    cin >> q;
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        ll ans = 0;
        
        cout << ans << "\n";
    }
    return 0;
}