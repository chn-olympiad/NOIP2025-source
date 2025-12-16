#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5, Mod=998244353;
#define int long long
int n, m;
struct node
{
    int n1, n2, sum;
}a[MAXN];

bool cmp(node x, node y)
{
    return x.sum<y.sum;
}

bool cmp2(node x, node y)
{
    return x.n1<y.n1;
}

int pt(bool flag)
{
    if(flag) return a[1].n1;
    else return a[1].n2;
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i=1; i<=n; i++)
    {
        scanf("%lld%lld", &a[i].n1, &a[i].n2);
        a[i].sum=a[i].n1+a[i].n2;
    }
    sort(a+1, a+1+n, cmp);
    int sum=a[1].sum;//4
    int ans=m/sum*2;//6
    int sy=m-(ans/2)*sum;
    bool flag=0;
    if(sy>=a[1].n1) ans++, sy-=a[1].n1, flag=1;
    sort(a+2, a+1+n, cmp2);
    int i=2;
    while(sy>=a[i].n1&&i<=n)
    {
        sy-=a[i].n1;
        ans++;
        i++;
    }
    int ans2=0;
    ans2=max(ans2, ans);
    while(sum>=a[i].n1&&i<=n)
    {
        sy+=pt(flag);
        ans--;
        flag^=1;
        while(sy>=a[i].n1&&i<=n)
        {
            sy-=a[i].n1;
            ans++;
            i++;

        }
        ans2=max(ans, ans2);
    }
    printf("%lld", ans2);
    return 0;
}
