#include<bits/stdc++.h>
#define ll long long
#define pair<int, int> pii
#define p 998244353

using namespace std;
int TestID, n, m, T, a[5005];
ll fact[10005];

ll quickpow(ll a, ll b)
{
    if(b == 0)
        return 1;
    if(b == 1)
        return a;
    ll tmp = quickpow(a, b >> 1) % p;
    if(b & 1)
        return tmp * tmp % p * a % p;
    else
        return tmp * tmp % p;
}

ll inv(ll a)
{
    return quickpow(a, p - 2) % p;
}

ll C(ll n, ll m)
{
    return fact(n) * inv(fact(m)) % p * inv(fact(n - m)) % p;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fact[0] = fact[1] = 1;
    for(ll i = 2; i <= 10000; i++)
        fact[i] = i * fact[i - 1] % p;
    cin >> testID >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        cout << quickpow(2, n - 1) << endl;
    }
    return 0;
}
//241951671 241951671 251607302 335678433 483903342
