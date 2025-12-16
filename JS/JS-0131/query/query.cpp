#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5;
const int maxq=1024;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,q,sum[maxn],a[maxn],c[maxn];
int s[25][maxn];
unsigned long long ans[maxq];
struct ask
{
    int l,r,id;
}b[maxq];
void calc(int len)
{
    for(int l=1;l<=n;l++)
    {
        int r=l+len-1;
        if(r>n)break;
        s[0][l]=sum[r]-sum[l-1];
//        cout<<s[0][l]<<' ';
    }
//    cout<<'\n';
    for(int i=1;(1<<i)<=n;i++)
    {
        for(int j=1;j+(1<<i)-1<=n;j++)
        {
            s[i][j]=max(s[i-1][j],s[i-1][j+(1<<(i-1))]);
//            cout<<s[i][j]<<' ';
        }
//        cout<<'\n';
    }
}
int query(int l,int r)
{
    int len=log2(r-l+1);
    return max(s[len][l],s[len][r-(1<<len)+1]);
}
void solve1()
{
    for(int i=1;i<=q;i++)
    {
        auto [l,r,id]=b[i];
        for(int j=1;j<=n;j++)
        {
            c[j]=-inf;
        }
        for(int j=l;j<=r;j++)
        {
            calc(j);
            for(int k=1;k<=n;k++)
            {
                c[k]=max(c[k],query(max(1ll,k-j+1),min(k,n-j+1)));
            }
        }
        unsigned long long as=0;
        for(int i=1;i<=n;i++)
        {
            as^=(i*c[i]);
        }
        ans[id]=as;
    }
    for(int i=1;i<=q;i++)
    {
        cout<<ans[i]<<'\n';
    }
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        int l,r; cin>>l>>r;
        b[i]={l,r,i};
    }
    solve1();
    return 0;
}
