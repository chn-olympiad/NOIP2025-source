#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
#define ll long long
struct candy
{
    ll fi,se,sum;
}a[N];

bool cmp1(candy x,candy y)
{
    return x.sum < y.sum;
}

bool cmp2(candy x,candy y)
{
    return x.fi < y.fi;
}
candy tmp;
int n,m,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].fi >> a[i].se;
        a[i].sum = a[i].fi + a[i].se;
    }
    sort(a+1,a+n+1,cmp1);
    tmp = a[1];
    sort(a+1,a+n+1,cmp2);
    int idx = 1;
    while(a[idx].fi + a[idx+1].fi <= tmp.fi + tmp.se && idx < n)
    {
        ans+=2;
        m -= a[idx].fi+a[idx+1].fi;
        idx+=2;
    }
    ans += (m / tmp.sum) * 2;
    m %= tmp.sum;
    while(a[idx].fi <= m && idx < n)
    {
        ans++;
        idx++;
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}