#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=20;
ll a[N],w[N],f[N],g[1<<11];
ll ans;
ll mm,n,C,t;
ll cnt=-1;
struct candy
{
    ll a,w;
    ll id;
    double b;
}c1[N],c[N];
bool cmp(candy x,candy y)
{
    if(x.b!=y.b)
    {
        return x.b>y.b;
    }
    else if(x.a!=y.a)
    {
        return x.a>y.a;
    }
    else 
    {
        return x.id<y.id;
    }
}
inline void init()
{
    for(int s=0;s<=((1<<n)-1);s++)
    {
        memset(f,0,sizeof(f));
        ll m=mm;
        for(int j=1;j<=n;j++)
        {
            if(s & (1<<(j-1)))
            {
                c[j].w=1;
            }
            else
            {
                c[j].w=2;
            }
        }
        if(s==0)
        {
            // for(int i=1;i<=n;i++)
            // {
            //     cout<<c[i].a<<" ";
            // }
            // cout<<"\n";
            // for(int i=1;i<=n;i++)
            // {
            //     cout<<c[i].w<<" ";
            // }
            // // cout<<"\n";
            // cout<<n<<" "<<m;
            // cout<<"\n";
        }

        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=c[i].w;j--)
            {
                f[j]=max(f[j],f[j-c[i].w]+c[i].a);
            }
        }
        ll cnt=-1;
        for(int i=1;i<=m;i++)
        {
            cnt=max(f[i],cnt);
        }
        g[s]=cnt;
        // if(s==0)
        // {
        //     cout<<g[s]<<"\n";
        // }
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    cin>>C>>t;
    while(t--)
    {
        ans=0;cnt=-1;
        cin>>n>>mm;
        for(int i=1;i<=n;i++)
        {
            cin>>c[i].a;
            c[i].id=c1[i].id=1;
        }
        ll m;
        init();
        for(int s=0;s<=((1<<n)-1);s++)
        {
            memset(f,0,sizeof(f));
            m=mm;
            for(int j=1;j<=n;j++)
            {
                c1[j].a=c[j].a;
                if(s & (1<<(j-1)))
                {
                    c1[j].w=1;
                }
                else
                {
                    c1[j].w=2;
                }
            }
            for(int i=1;i<=n;i++)
            {
                c1[i].b=((double)c1[i].a/c1[i].w);
            }
            ll sum=0;
            sort(c1+1,c1+1+n,cmp);
            for(int i=1;i<=n;i++)
            {
                if(m>=c1[i].w)
                {
                    sum+=c1[i].a;
                    m-=c1[i].w;
                }
            }
            if(sum==g[s])
            {
                ans++;
            }
            // cout<<sum<<" "<<g[s]<<"\n";
        }   
        cout<<ans<<"\n";
    }
    return 0;
}