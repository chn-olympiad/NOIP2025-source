#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define st first
#define nd second

const int N = 1e5+5;
pii a[N];
ll m, ans, s;
int n;
vector<int> vc;
bool flag1, flag2;

bool cmp(pii x, pii y)
{
    if(x.st+x.nd != y.st+y.nd) return x.st+x.nd < y.st+y.nd;
    return x.st < y.st;
}

ll cnt(ll x)
{
    ll res = x/(a[1].st+a[1].nd)*2;
    if(x%(a[1].st+a[1].nd) > a[1].st) res++;
    return res;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%d%d", &a[i].st, &a[i].nd);
    sort(a+1, a+n+1, cmp);
    for(int i = 2; i <= n; i++)
        vc.push_back(a[i].st);
    sort(vc.begin(), vc.end());
    ans = cnt(m);
    for(int i = 0; i < vc.size(); i++)
    {
        int x = vc[i];
        s += x;
        if(s > m) break;
        ans = max(ans, cnt(m-s)+(i+1));
    }
    printf("%lld\n", ans);

    return 0;
}