#include<bits/stdc++.h>
using namespace std;
const int mx=1e5;
int x[mx+10];
long long s[mx+10];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,n,minn=2e9+1,y;
    long long m,ans=0;
    scanf("%d%lld",&n,&m);
    for(i=1;i<=n;++i)
    {
        scanf("%d%d",&x[i],&y);
        minn=min(minn,x[i]+y);
    }
    sort(x+1,x+1+n);
    for(i=1;i<=n;++i) s[i]=s[i-1]+x[i];
    for(i=0;i<=n;++i)
        if(m>=s[i])
            ans=max(ans,i+(m-s[i])/minn*2);
        else break;
    printf("%lld\n",ans);
    return 0;
}