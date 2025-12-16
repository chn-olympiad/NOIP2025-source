#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+10;
int n;ll m;
ll a[N];
struct sa
{
    ll a,w;
    int id;
};
bool cmp1(sa a,sa b)
{
    auto[x,y,z]=a;
    auto[j,k,l]=b;
    if(x*k==y*j)
    {
        if(y==k)return z<l;
        return y>k;
    }
    return x*k>y*j;
}
ll f[N*2+10];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=0;i<n;i++)cin>>a[i];
        ll ans=0;
        for(int p=(1<<n)-1;p>=0;p--)
        {
            vector<sa>tmp;
            for(int i=0;i<n;i++)
                tmp.push_back({a[i],((p>>i)&1)+1,i});
            sort(tmp.begin(),tmp.end(),cmp1);
            ll pri=0,org=0;
            for(auto[a,w,id]:tmp)
            {
                if(pri+w<=m)pri+=w,org+=a;
            }
            memset(f,0,sizeof f);

            for(int i=0;i<n;i++)
                for(int j=m;j>=tmp[i].w;j--)
                    f[j]=max(f[j],f[j-tmp[i].w]+tmp[i].a);

            if(f[m]==org)ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
