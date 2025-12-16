#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
const int N=5e4+5,inf=1e18,SQN=200;
int n,a[N],sum[N],ans[N],flag,m,sq,tot,mx[N][SQN],bl[N],lp[SQN],rp[SQN];
unsigned int out;
pair<int,int> h[N];
void cal(int len)
{
    int l=1,r=0;
    for(int i=1;i<=n;i++)
    {
        if(i+len-1<=n)
        {
            while(l<=r&&h[r].second<=sum[i+len-1]-sum[i-1])r--;
            h[++r].first=i+len-1;
            h[r].second=sum[i+len-1]-sum[i-1];
        }
        while(l<r&&h[l].first<i)l++;
        ans[i]=max(ans[i],h[l].second);
    }
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    faster;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin >> m;
    if(n>3000&&n<=30000)
    {
        flag=1;
    }
    if(flag)
    {
        sq=sqrt(n);
        for(int i=1;i<=n;i++)
        {
            bl[i]=i/sq+1;
            if(!lp[bl[i]])
            {
                lp[bl[i]]=i;
                for(int j=1;j<=n;j++)ans[j]=-inf;
            }
            rp[bl[i]]=i;
            cal(i);
            if((i+1)%sq==0)
            {
                for(int j=1;j<=n;j++)
                {
                    mx[j][bl[i]]=ans[j];
                }
            }
        }
        int l,r;
        while(m--)
        {
            cin >> l >> r;
            for(int i=1;i<=n;i++)
            {
                ans[i]=-inf;
            }
            if(bl[l]==bl[r])
            {
                for(int i=l;i<=r;i++)
                {
                    cal(i);
                }
            }
            else
            {
                for(int i=l;i<=rp[bl[l]];i++)
                {
                    cal(i);
                }
                for(int i=lp[bl[r]];i<=r;i++)
                {
                    cal(i);
                }
                for(int i=bl[l]+1;i<=bl[r]-1;i++)
                {
                    for(int j=1;j<=n;j++)
                    {
                        ans[j]=max(ans[j],mx[j][i]);
                    }
                }
            }
            out=0;
            for(int i=1;i<=n;i++)
            {
                out=(unsigned int)i*ans[i]^out;
            }
            cout << out <<'\n';
        }
    }
    else
    {
        int l,r;
        while(m--)
        {
            cin >> l >> r;
            for(int i=1;i<=n;i++)
            {
                ans[i]=-inf;
            }
            for(int i=l;i<=r;i++)
            {
                cal(i);
            }
            out=0;
            for(int i=1;i<=n;i++)
            {
                out=(unsigned int)i*ans[i]^out;
            }
            cout << out <<'\n';
        }
    }
    return 0;
}