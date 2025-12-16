#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int a[100005],b[100005];
int main ()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i],&b[i]);
        b[i]+=a[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    long long ans=(m/b[1])*2,s=0;
    for(int i=1;i<=n;i++)
    {
        s+=a[i];
        if(s>m)
        {
            break;
        }
        ans=max(ans,((m-s)/b[1])*2+i);
    }
    printf("%lld",ans);
}