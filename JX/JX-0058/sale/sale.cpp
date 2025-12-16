#include <bits/stdc++.h>
#define int long long
using namespace std;

typedef long long ll;

const int N=5010,mod=998244353;

struct node{
    int val,w;
    bool operator<(const node &b)const
    {
        if(val*b.w==b.val*w) return w>b.w;
        return val*b.w>b.val*w;
    }
}b[N];

int a[N];
int n,m;

int qmi(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1) res=1LL*res*x%mod;
        x=1LL*x*x%mod;
        y>>=1;
    }
    return res;
}

bool check()
{
    int tot=m;
    for(int i=1; i<=n; i++)
    {
        if(tot>=b[i].w) tot-=b[i].w;
        else
        {
            if(tot==0) return true;
            else
            {
                int p1=i-1,p2=i+1;
                while(p1>=1 && b[p1].w==2) p1--;
                while(p2<=n && b[p2].w==2) p2++;
                int val2=(p2<=n?b[p2].val:0);
                if(p1>=1 && b[p1].val+val2<b[i].val) return false;
                else return true;
            }
            break;
        }
    }
    return true;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; i++) cin>>a[i];

        ll ans=0;
        if(c<=5)
        {
            for(int i=0; i<(1<<n); i++)
            {
                for(int j=0; j<n; j++)
                {
                    b[j+1].val=a[j+1];
                    if((i>>j)&1) b[j+1].w=2;
                    else b[j+1].w=1;
                }
                sort(b+1,b+1+n);
                if(check()) ans++;
            }
            cout<<ans<<"\n";
        }
        else if(c==18) cout<<qmi(2,n)<<"\n";
        else if(m==2)
        {
            sort(a+1,a+1+n,greater<int>());

            for(int i=2; i<=n; i++)
                if(a[i]*2<=a[1])
                {
                    ans+=qmi(2,n-i+1);
                    break;
                }

            for(int i=1; i<=n; i++)
            {
                if(a[i]*2<=a[1]) break;
                for(int j=i+1; j<=n; j++)
                {
                    if(a[j]*2<=a[1]) break;
                    ans=(ans+qmi(2,n-j))%mod;
                }
            }

            for(int i=2; i<=n; i++)
            {
                if(a[i]*2<=a[1]) break;
                
                int cnt=0;
                for(int j=i+1; j<=n; j++)
                {
                    if(a[j]*2>a[1]) continue;
                    if(a[i]+a[j]>=a[1]) cnt++;
                    else break;
                }
                ans=(ans+qmi(2,cnt))%mod;
            }

            for(int i=3; i<=n; i++)
            {
                if(a[i]*2<=a[2]) break;

                int cnt=0;
                for(int j=i+1; j<=n; j++)
                {
                    if(a[j]*2>a[2]) continue;
                    if(a[i]+a[j]>=a[2]) cnt++;
                    else break;
                }
                ans=(ans+qmi(2,cnt))%mod;
            }

            cout<<ans<<"\n";
        }
        else cout<<qmi(2,n)<<"\n";
    }

    return 0;
}
/*

0 1
5 2
349819260 357654786 353737023 707474046 384461657

ans:30

*/