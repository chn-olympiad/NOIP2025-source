#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005;
const int p=998244353;
mt19937 rng(time(0));
int n,m,a[N];
ll pw[N],C[N][N];
ll qr(int n,int l,int r)
{
    if(n<0||l>n||r<0||r<l)return 0;
    l=max(l,0),r=min(r,n);
    if(!l)return C[n][r];
    else return C[n][r]+p-C[n][l-1];
}int ps[N];
void solve()
{
    cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);ll rs=0;
    pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%p;
    for(int i=1;i<=n;i++)
    {
        ps[i]=0;
        for(int j=n;j>i;j--)
        if(a[j]<a[i]*2)
        {ps[i]=j;break;}
    }
    for(int i=0;i<=n;i++)
    for(int j=i+1,l=i+1;j<=n;j++)
    {
        int r=ps[j];
        while(l<=n&&a[l]<=a[i]+a[j])l++;
        if(l==n+1||r==0)continue;
        rs=(rs+pw[max(0,i-1)]*qr(n-j-1,m-2-n+l,m-2-n+r))%p;
    }cout<<(pw[n]+p-rs)%p<<'\n';
}
void init()
{
    const int n=5000;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=i;j++)
        if(j==0||j==i)C[i][j]=1;
        else C[i][j]=(C[i-1][j]+C[i-1][j-1])%p;
    }for(int i=0;i<=n;i++)
    for(int j=1;j<=i;j++)
    C[i][j]=(C[i][j]+C[i][j-1])%p;
}
int main()
{
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    init();int o,t;cin>>o>>t;while(t--)solve();return 0;
}
