#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+10;
int n,q,a[N],pre[N],st[N][25],lg[N];

void init()
{
    for(int i=1;i<=n;i++)
        pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++)
        st[i][0]=pre[i];
    for(int j=1;j<=20;j++)
    {
        for(int i=1;i<=n;i++)
        {
            if((i+(1<<j)-1)>n)
                continue;
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    lg[1]=0;
    for(int i=2;i<=n;i++)
        lg[i]=lg[i/2]+1;
    return ;
}

int query(int l,int r)
{
   int p=lg[r-l+1];
   return max(st[l][p],st[r-(1<<p)+1][p]);
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    init();
    scanf("%lld",&q);
    while(q--)
    {
        int x,y;
        scanf("%lld%lld",&x,&y);
        unsigned long long res=0;
        for(int i=1;i<=n;i++)
        {
            int ans=-1000000000000000000;
            for(int l=max(1ll,i-y+1);l<=i;l++)
            {
                ans=max(ans,query(max(i,l+x-1),min(l+y-1,n))-pre[l-1]);
            }
            unsigned long long xx=(unsigned long long)ans;
            unsigned long long ii=(unsigned long long)i;
            res=(res^(ii*xx));
        }
        cout<<res<<'\n';
    }
    return 0;
}
