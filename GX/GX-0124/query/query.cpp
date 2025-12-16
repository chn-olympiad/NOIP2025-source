#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, q, a[5000005], asn;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; ++i)
        cin >> a[i];
    cin >>q;
    while(q--)
    {
        ll l, r;
        cin >> l >> r;
        cout << a[l] << endl;
    }
    return 0;
}
