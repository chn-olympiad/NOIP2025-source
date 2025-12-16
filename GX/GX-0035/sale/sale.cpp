#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll c,t,n,m,mod=998244353;
ll a[5005],v[5005],tr[5005][10005];
struct node
{
    double pn;
    int num;
}pr[5005];
bool cmp(node x,node y)
{
    if(x.pn==y.pn) return x.num<y.num;
    else return x.pn>y.pn;
}
ll solve()
{
    memset(tr,0,sizeof(tr));
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=1;j--)
        {
            if(j>=v[i]) tr[i][j]=max(tr[i-1][j],tr[i-1][j-v[i]]+a[i]);
            else tr[i][j]=tr[i-1][j];
        }
    }
    return tr[n][m];
}
ll think()
{
    for(int i=1;i<=n;i++)
    {
        pr[i].num=i;
        pr[i].pn=a[i]/v[i];
    }
    sort(pr+1,pr+n+1,cmp);
    ll ans=0,sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=v[pr[i].num];
        if(sum>m)
        {
            sum-=v[pr[i].num];
            continue;
        }
        ans+=a[pr[i].num];
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    int ka=0;
    while(t)
    {
        t--;
        cin >> n >> m;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            if(a[i]!=a[i-1] and i>=2) ka=1;
        }
        if(ka==0)//S A
        {
            ll s=1;
            for(int i=1;i<=n;i++)
            {
                s*=2;
                s=s%mod;
            }
            cout << s << endl;
        }
        else
        {
            memset(v,1,sizeof(v));
            ll s=0;
            for(int i=1;i<=pow(2,n);i++)
            {
                ll k1=solve(),k2=think();
                if(k1==k2)
                {
                    s++;
                    s=s%mod;
                }
                v[1]++;
                int k=1;
                while(v[k]==3)
                {
                    v[k]=1;
                    v[k+1]++;
                    k++;
                }
            }
            cout << s << endl;
        }
    }
    return 0;
}
