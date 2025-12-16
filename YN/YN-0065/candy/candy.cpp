#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll MAXN=1e5+1;
ll c[MAXN];
ll n,m;
ll ans;
ll sum[MAXN];
bool f[MAXN];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        c[x]=y;
        sum[x]=x+y;
    }
    ll minn=0xffff;
    ll temp;
    for(ll i=1;i<=MAXN;i++){
        if(sum[i]){
            minn=min(sum[i],minn);
            temp=i;
        }
    }
    while(m>0)
    {
        ll x1,x2;
        ll k=0;
        ll num[MAXN];
        bool tem[MAXN];
        for(ll i=1;i<=MAXN;i++){
            if(c[i]&&i!=1e5+1){
                if(!f[i]){num[k]=i;f[i]=true;}
                else {num[k]=c[i];f[i]=false;}
                k++;
            }
        }
        sort(num,num+n);
        x1=num[0];
        x2=num[1];
        if(x1+x2>=minn)
        {
            ll tem=m/minn;
            ans+=tem*2;
            ans+=(m-tem*minn)/x1;
            cout<<ans;
            return 0;
        }
        if(m-x1-x2<0&&m-x1>0){ans+=1;m-=x1;continue;}
        if(m-x1-x2<0&&m-x1<0)break;
        m-=x1;
        m-=x2;
        ans+=2;
    }
    cout<<ans;
    return 0;
}
