#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+10;
pair<int,int>a[N],b[N],tot[N];
pair<int,int>can[N];
int sum[N];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int ai,bi;
        cin>>ai>>bi;
        can[i]={ai,bi};
        a[i]={ai,i};
        b[i]={bi,i};
        tot[i]={ai+bi,i};
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    sort(tot+1,tot+1+n);
    int ans=0;
    long long tmp=0;
    for(int i=1;i<=n;i++)
    {
        auto[val,id]=a[i];
        if((tmp+val)*2<=tot[0].first*i&&m>=(tmp+val)*2)
        {

            tmp+=val;
            sum[id]^=1;
            ans++;
        }
    }
    m-=tmp;
    for(int i=1;i<=n;i++)
    {
        auto[val,id]=tot[i];
        if(m<val)break;
        if(sum[id])
        {
            if(m<can[id].second)break;
            m-=can[id].second;
            sum[id]^=1;
            ans++;
        }
        ans+=m/val*2;
        m-=(m/val)*val;
        if(m<=0)break;
    }
    for(int i=1;i<=n;i++)
    {
        auto[val,id]=a[i];
        if(m<val)break;
        if(!sum[id])
        {
            m-=val;
            ans++;
            sum[id]^=1;
        }
    }
    for(int i=1;i<=n;i++)
    {
        auto[val,id]=b[i];
        if(m<val)break;
        if(sum[id])
        {
            m-=val;
            ans++;
            sum[id]^=1;
        }
    }
    cout<<ans;
    return 0;
}
