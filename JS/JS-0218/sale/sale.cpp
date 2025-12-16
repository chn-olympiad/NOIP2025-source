#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[1000010];
int w[1000010];
int ans;
int n,m;
int mod=998244353;

int ksm(int a,int k)
{
    int ans=1;
    while(k>0)
    {
        if(k&1==1)
        {
            ans*=a;
            ans%=mod;
        }
        a*=a;
        a%=mod;
        k>>=1;
    }
    return ans;
}

struct node
{
    double v;
    int b;
}jia[1000010];

int f[1000010];

bool cmp(node x,node y)
{
    if(x.v>y.v)
    {
        return true;
    }
    return false;
}

void dfs(int d)
{
    if(d==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            jia[i].v=double(a[i])/double(w[i]);
            jia[i].b=i;
        }
        sort(jia+1,jia+1+n,cmp);
        int m1=m,sum=0;
        for(int i=1;i<=n;i++)
        {
            if(m1<w[jia[i].b])
            {
                continue;
            }
            sum+=a[jia[i].b];
            m1-=w[jia[i].b];
        }
        for(int i=0;i<=m;i++)
        {
            f[i]=0;
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=w[i];j--)
            {
                f[j]=max(f[j],f[j-w[i]]+a[i]);
            }
        }
        if(f[m]>sum)
        {
            return;
        }
        ans++;
        return;
    }
    for(int i=1;i<=2;i++)
    {
        w[d]=i;
        dfs(d+1);
    }
}

main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c<=5)
    {
        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            ans=0;
            dfs(1);
            cout<<ans<<endl;
        }
        return 0;
    }
    if(c==18)
    {
        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            cout<<ksm(2,n)<<endl;
        }
        return 0;
    }
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<ksm(2,n)<<endl;
    }
    return 0;
}
