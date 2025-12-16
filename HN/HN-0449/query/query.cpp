#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],n,q,sum[50005];
int maxn[3005][3005],A[50005][35],Max[3005];
void print(__int128 x)
{
    string s="";
    bool vis=false;
    if(x<0) x=-x,vis=true;
    while(x)
    {
        s=char('0'+x%10)+s;
        x/=10;
    }
    if(vis) cout<<'-';
    cout<<s<<'\n';
    return;
}
struct node
{
    int l,r;
}s[100005];
signed main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
    __int128 mod=1,two=2;
    for(int i=1;i<=64;i++) mod*=two;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    bool vis=true;
    int maxlen=0;
    for(int i=1;i<=q;i++) cin>>s[i].l>>s[i].r,maxlen=max(maxlen,s[i].r);
    for(int len=1;len<=maxlen;len++)
    {
        __int128 ans=0;
        for(int j=1;j<=n;j++)
        {
            int maxx=-1e18;
            for(int l=max(1ll,j-len+1);l<=min(j,n-len+1);l++)
            {
                maxx=max(maxx,sum[l+len-1]-sum[l-1]);
            }
            maxn[len][j]=maxx;
        }
    }
    for(int i=1;i<=q;i++)
    {
        for(int j=1;j<=n;j++) Max[j]=-1e18;
        for(int len=s[i].l;len<=s[i].r;len++)
        {
            for(int j=1;j<=n;j++) Max[j]=max(Max[j],maxn[len][j]);
        }
        __int128 ans=0;
        for(int j=1;j<=n;j++)
        {
            __int128 x=Max[j]*j;
            x=(x+mod)%mod;
            ans^=x;
        }
        print(ans);
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/