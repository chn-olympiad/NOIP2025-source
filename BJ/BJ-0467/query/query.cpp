#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
#define ull unsigned long long
using namespace std;

const int N = 5e4 + 10;

int n;
int MOD;
int a[N];
int s[N];

int check(int l,int r)
{
    int ans = 0;
    for(int i = 1; i <= n; i++)
    {
        int t = 0;
        for(int len = l; len <= r; len++)
        {
            for(int L = max(1ll,i - len + 1); L <= i; L++)
            {
                int R = L + len - 1;
                if(R > n) break;
                if(t == 0) t = s[R] - s[L - 1];
                t = max(t,s[R] - s[L - 1]);
            }
        }
        ans ^= (t * i);
    }
    return ans;
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    MOD = 1;
    for(int i = 1; i <= 64; i++)
        MOD *= 2ll;
    cin >> n;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    for(int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i];
    int q;
    cin >> q;
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        ull w = check(l,r);
        cout << w << "\n";
    }
    return 0;
}
