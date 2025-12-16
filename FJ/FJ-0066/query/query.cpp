#include<bits/stdc++.h>
using namespace std;
constexpr int N=3005,M=13;
int n,a[N],lg2[N],Q;
long long q[N],st[N][M],f[N][N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),q[i]=q[i-1]+a[i];
    for(int i=2;i<=n;i++) lg2[i]=lg2[i>>1]+1;
    for(int i=1;i<=n;i++)
    {
        for(int r=i;r<=n;r++)
            st[i][0]=q[r]-q[r-i];
        for(int j=1;j<=12;j++)
            for(int k=1;k+(1<<j)-1<=n;k++)
                st[k][j]=max(st[k][j-1],st[k+(1<<(j-1))][j-1]);
        for(int j=1;j<=n;j++)
        {
            int l=j,r=j+i-1,x=lg2[r-l+1];
            f[i][j]=max(st[l][x],st[r-(1<<x)+1][x]);
        }
    }
    scanf("%d",&Q);
    for(int l,r;Q--;)
    {
        scanf("%d%d",&l,&r);
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            unsigned long long now=0;
            for(int j=l;j<=r;j++)
                now=max(now,f[j][i]);
            now*=i;ans^=now;
        }
        printf("%ull\n",ans);
    }
    return 0;
}