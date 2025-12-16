#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=5e4+2;
int n,q,L[N],R[N];
bool vs[N];
int ps[N],ct[N],m;
int pl[N],pr[N],k;
ll s[N];
ll vl[1025][N];
ll a[N];
int que[N],tl,hd;
ull rs[1025];
void calc(int d,int o)
{
    for(int i=1;i<=n-d+1;i++)
    a[i]=s[i+d-1]-s[i-1];
    hd=0,tl=1;
    for(int i=1;i<=n;i++)
    {
        if(i<=n-d+1)
        {
            while(hd>=tl&&a[que[hd]]<=a[i])hd--;
            que[++hd]=i;
        }if(que[tl]<i-d+1)tl++;
        vl[o][i]=max(vl[o][i],a[que[tl]]);
    }
}int lg[N];ll f[20][N];
ull qr(int l,int r)
{
    int g=lg[r-l+1];
    return max(f[g][l],f[g][r-(1<<g)+1]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;for(int i=1;i<=n;i++)cin>>s[i],s[i]+=s[i-1];
    cin>>q;for(int i=1;i<=q;i++)cin>>L[i]>>R[i];
    for(int i=1;i<=q;i++)vs[L[i]]=vs[R[i]+1]=1,
    ct[L[i]]++,ct[R[i]+1]--;
    for(int i=2;i<=n;i++)ct[i]+=ct[i-1];
    for(int i=1;i<=n+1;i++)
    if(vs[i])ps[++m]=i;
    for(int i=1;i<m;i++)
    {
        if(!ct[ps[i]])continue;
        k++;pl[k]=ps[i],pr[k]=ps[i+1]-1;
    }for(int i=1;i<=q;i++)
    {
        L[i]=lower_bound(pl+1,pl+k+1,L[i])-pl;
        R[i]=lower_bound(pr+1,pr+k+1,R[i])-pr;
    }for(int i=1;i<=k;i++)
    {
        for(int j=1;j<=n;j++)vl[i][j]=-1e18;
        for(int d=pl[i];d<=pr[i];d++)calc(d,i);
    }for(int i=2;i<=k;i++)lg[i]=lg[i>>1]+1;
    for(int p=1;p<=n;p++)
    {
        for(int i=1;i<=k;i++)f[0][i]=vl[i][p];
        for(int i=1;i<=lg[k];i++)
        for(int j=1;j+(1<<i)-1<=k;j++)
        f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
        for(int i=1;i<=q;i++)rs[i]^=(qr(L[i],R[i])*p);
    }for(int i=1;i<=q;i++)cout<<rs[i]<<'\n';
    return 0;
}
