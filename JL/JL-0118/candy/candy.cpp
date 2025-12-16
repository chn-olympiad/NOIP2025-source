#include<bits/stdc++.h>
using namespace std;

long long n, m;
struct D
{
    long long one, two;
}ds[100010];
long long qz[100010];

bool cmp(D a, D b)
{
    return a.one < b.one;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    long long mab = 0x3f3f3f3f;
    long long rm = m, ans = 0;
    for(int i=1;i<=n;i++)
    {
        long long a, b;
        scanf("%lld%lld", &a, &b);
        ds[i] = {a, a+b};
        mab = min(mab, a+b);
    }
    //cout << mab << endl;
    sort(ds+1, ds+n+1, cmp);
    for(int i=1;i<=n;i++)
    {
        if(rm > ds[i].one)
        {
            rm -= ds[i].one;
            ans++;
        }
    }
    for(int i=1;i<=n;i++) qz[i] = qz[i-1]+ds[i].one;
    //cout << endl;
    for(int i=1;i<=m/mab;i++)
    {
        long long res = i*2;
        rm = m-i*mab;
        long long l = 0, r = n;
        while(l < r)
        {
            long long mid = l+r+1 >> 1;
            if(rm >= qz[mid]) l = mid;
            else r = mid-1;
        }
        res += l;
        ans = max(ans, res);
    }
    printf("%lld\n", ans);
    fclose(stdin);
    fclose(stdout);
}
