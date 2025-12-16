#include<iostream>
#define int long long
using namespace std;
int n,t;
const int nr=5e4+10;
int s[nr];
int q[nr],head,tail;
int a[nr][32];
int b[3010][3010];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>s[i];
        s[i]+=s[i-1];
    }
    for(int L=1;L<=(n<=3000?n:32);L++)
    {
        head=1,tail=0;
        for(int i=1;i<=n;i++)
        {
            while(head<=tail&&q[head]<=i-L)head++;
            if(i+L-1<=n)
            {
                int now=s[i+L-1]-s[i-1];
                while(head<=tail&&s[q[tail]+L-1]-s[q[tail]-1]<now)tail--;
                q[++tail]=i;
            }
            if(n<=3000)b[i][L]=s[q[head]+L-1]-s[q[head]-1];
            else a[i][L]=s[q[head]+L-1]-s[q[head]-1];
        }
    }
    cin>>t;
    while(t--)
    {
        int L,R;
        cin>>L>>R;
        if(L==R)
        {
            unsigned long long ans=0;
            head=1,tail=0;
            for(int i=1;i<=n;i++)
            {
                while(head<=tail&&q[head]<=i-L)head++;
                if(i+L-1<=n)
                {
                    int now=s[i+L-1]-s[i-1];
                    while(head<=tail&&s[q[tail]+L-1]-s[q[tail]-1]<now)tail--;
                    q[++tail]=i;
                }
                int nans=s[q[head]+L-1]-s[q[head]-1];
                ans^=1ull*nans*i;
            }
            cout<<ans<<'\n';
        }
        else if(n<=3000)
        {
            unsigned long long ans=0;
            for(int i=1;i<=n;i++)
            {
                int nans=-9e18;
                for(int j=L;j<=R;j++)
                    nans=max(nans,b[i][j]);
                ans^=1ull*nans*i;
            }
            cout<<ans<<'\n';
        }
        else if(R<=32)
        {
            unsigned long long ans=0;
            for(int i=1;i<=n;i++)
            {
                int nans=-9e18;
                for(int j=L;j<=R;j++)
                    nans=max(nans,a[i][j]);
                ans^=1ull*nans*i;
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
