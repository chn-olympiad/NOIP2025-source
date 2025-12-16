#include<bits/stdc++.h>
#define N 5005
#define ll long long
#define mod 998244353
using namespace std;

ll qpow(ll x,ll y)
{
    x%=mod;
    ll res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

struct node{
    int x,d,id;
};
bool operator<(node x,node y){return x.x*y.d==y.x*x.d?x.id>y.id:x.x*y.d<y.x*x.d;}
int n,m,a[N],l[N],r[N],b[N];
ll f[N][2],ans;

void dfs(int dep)
{
    if(dep>n)
    {
        for(int i=1;i<=n;i++)
        {
            if(b[i]) continue;
            for(int j=i+1;j<=n;j++)
            {
                if(b[j]) continue;
                for(int k=max(j+1,n-m+1);k<=n;k++)
                {
                    if(!b[k]) continue;
                    if(a[i]+a[j]<a[k])
                    {
                        goto lab;
                    }
                }
            }
        }
        ans++;
        lab:;
        return;
    }
    dfs(dep+1);
    b[dep]=1;
    dfs(dep+1);
    b[dep]=0;
}

void sol()
{
    cin>>n>>m;
    // vector<node>vec;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        // vec.push_back({a[i],1,i});
        // vec.push_back({a[i],2,i});
    }
    for(int i=1;i<=n;i++) a[i]<<=1;
    sort(a+1,a+n+1);
    if(m==n*2-1)
    {
        cout<<qpow(2,n)<<'\n';
        return;
    }
    // sort(vec.begin(),vec.end());
    // for(int i=0;i<vec.size();i++)
    // {
    //     auto [x,d,id]=vec[i];
    //     if(d==2) l[id]=i;
    //     else r[id]=i;
    // }
    dfs(1);
    // ll ans=0;
    // for(int i=n-m+1;i<=n;i++)
    // {
    //     int l=upper_bound(a+1,a+n+1,a[i]>>1)-a-1,r=i-1;
    //     if(l>=r||l>n-m+1) continue;
    //     // cerr<<i<<':'<<l<<','<<r<<'\n';
    //     if(a[l]+a[r]>=a[i]) continue;
    //     int pos=r;
    //     while(l<pos-1&&a[l]+a[pos-1]<a[i]) pos--;
    //     ll s=qpow(2,n-(r-pos+2));
    //     for(int j=l+1;j<=r;j++)
    //     {
    //         while(pos<=r&&a[j]+a[pos]>=a[i]) pos++;
    //         if(pos>r) break;
    //         (s+=qpow(2,n-(r-pos+2)))%=mod;
    //     }
    //     // cerr<<pos<<','<<s<<'\n';
    //     ans+=s%mod;
    // }
    // cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
    cout<<ans;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--) sol();
    return 0;
}
// tui yi le. dui bu qi. wo zhen de...