#include <bits/stdc++.h>
using namespace std;
//至多有1种糖果购买超过1个
//其余<=1个
int a[100010],b[100010],c[100010];
int n;
long long m,ans,maxx=-1e9;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int k;
    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i],&b[i]);
        c[i]=a[i]+b[i];
    }
    sort(c+1,c+n+1);
    sort(a+1,a+n+1);
    ans=m/c[1]*2;
    m=m%c[1];
    //不断减去组合数，判断最优
    //只减2个
    k=1;
    while (k<=n && a[k]<=m)
    {
        m-=a[k];
        k++;
        ans++;
    }
    maxx=max(maxx,ans);
    while (ans>0 && k<=n)
    {
        ans-=2;
        m+=c[1];
        while (k<=n && a[k]<=m)
        {
            m-=a[k];
            k++;
            ans++;
        }
        maxx=max(maxx,ans);
    }
    printf("%lld\n",maxx);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
