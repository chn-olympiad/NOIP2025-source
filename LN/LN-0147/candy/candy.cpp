#include<bits/stdc++.h>
using namespace std;
int x[100010],y[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,mn=2000000000;
    long long m,ans;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&x[i],&y[i]);
        mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ans=(m/mn)*2;
    for(int i=1;i<=n;i++)
    {
        if(m<x[i])break;
        m-=x[i];
        ans=max(ans,(m/mn)*2+i);
    }
    printf("%lld",ans);
    return 0;
}
