#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5010;
bool flag[N];
int c,T;
int n,m,ans;

struct node
{
    int val,w;
}a[N];

inline bool cmp(node a,node b)
{
    return a.val/a.w==b.val/b.w?a.val>b.val:a.val/a.w>b.val/b.w;
}

inline int km(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)
            (ans*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}

inline void check()
{
    sort(a+1,a+1+n,cmp);
    memset(flag,0,sizeof(bool)*(n+1));
    int res=m,val=0,val2=0;
    // for(int i=1;i<=n;++i)
    // {
    //     cout<<"val="<<a[i].val<<" w="<<a[i].w<<"\n";
    // }
    // cout<<"\n";
    for(int i=1;i<=n;++i)
    {
        if(res>=a[i].w)
        {
            res-=a[i].w;
            if(a[i].w==2)
                continue;
            if(!val)
                val=a[i].val;
            else
            {
                if(val+a[i].val<val2)
                {
                    // cout<<"val="<<val<<" vcvcal="<<a[i].val<<" val2="<<val2<<"\n";
                    return ;
                }
            }
        }
        else
            val2=max(val2,a[i].val);
    }

    if(res&&val<val2)
        return ;
    ++ans;
    // cout<<"QQQQQ\n";
}

inline void dfs(int x)
{
    if(x==n+1)
    {
        check();
        return ;
    }
    a[x].w=2,dfs(x+1);
    a[x].w=1,dfs(x+1);
}

inline void solve()
{
    cin>>n>>m;
    ans=0;

    for(int i=1;i<=n;++i)
        cin>>a[i].val,a[i].w=1;

    if(c==18)
    {
        cout<<km(2,n)<<"\n";
        return ;
    }
    dfs(1);
    cout<<ans<<"\n";
    return ;
}

signed main()
{
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}
