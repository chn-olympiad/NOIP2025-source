#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=998244353;
int c,t,n,m,C[N][N],sum[N],qz[N],ans;
struct node{
    int id,val;
}a[N];
bool cmp(node x,node y)
{
    if(x.val!=y.val)
    return x.val>y.val;
    return x.id<y.id;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=N-5;i++)
    {
        C[i][0]=1;
    }
    for(int i=1;i<=N-5;i++)
    {
        for(int j=1;j<=N-5;j++)
        {
            C[i][j]=C[i-1][j-1]+C[i-1][j];
            C[i][j]%=mod;
        }
    }
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].val;
            a[i].id=i;
        }
        sort(a+1,a+1+n,cmp);
        qz[0]=1;
        for(int i=1;i<=n;i++)
        {
            qz[i]=qz[i-1]*2;
            qz[i]%=mod;
        }
        for(int i=1;i<=n;i++)
        {
            qz[i]+=qz[i-1];
            qz[i]%=mod;
        }
        a[n+1].val=0;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            int z=n+2;
            for(int j=i+1;j<=n;j++)
            {
                if(a[j].val*2>a[i].val&&m>=i+1)
                {
                    int c=0;
                    if(m-1-i<=n)
                    c=C[j-2][m-1-i];
                    while(z>j&&a[i].val>a[j].val+a[z-1].val)
                    z--;   
                    if(z<=n)
                    {
                        ans+=c*(qz[n-z]+1)%mod;
                        ans%=mod;
                    }
                    else if(z==n+1)
                    {
                        ans+=c;
                        ans%=mod;
                    }
                }
            }
        }
        cout<<((qz[n]-qz[n-1]-ans)%mod+mod)%mod<<'\n';
    }
    return 0;
}