#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
typedef pair<int,int> pii;
const int _mxn=1e5+5;
int n;
ll m,x[_mxn],y[_mxn],nw[_mxn];
priority_queue<pii,vector<pii>,greater<pii> > q;
int main()
{
    ___();
    cin>>n>>m;
    bool spa=true;
    ll mnx=1e9,mny=1e9,mns=2e9;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i])
            spa=false;
        nw[i]=x[i];
        mnx=min(mnx,x[i]);
        mny=min(mny,y[i]);
        mns=min(mns,x[i]+y[i]);
        // if(x[i]+y[i]<=500)
        //     cout<<i<<endl;
    }
    // cout<<mnx<<" "<<mny<<" "<<mns<<endl;
    if(spa)
    {
        cout<<m/mnx<<endl;
        return 0;
    }
    ll ans=0,mxm=-2e9;
    for(int i=1;i<=n;i++)
    {
        if(nw[i]*2<=mns&&m>=nw[i])
        {
            ans++,m-=nw[i];
            mxm=max(mxm,nw[i]);
            if(nw[i]==x[i])
                nw[i]=y[i];
            else
                nw[i]=x[i];
        }
    }
    // cout<<ans<<endl;
    // cout<<m<<endl;
    ans+=m/mns*2;
    m%=mns;
    // cout<<ans<<endl;
    // cout<<m<<endl;
    for(int i=1;i<=n;i++)
    {
        if(m>=nw[i])
        {
            ans++,m-=nw[i];
        }
    }
    if(m+mxm>=mns)
        ans++;
    cout<<ans<<endl;
    return 0;
}
/*
100+32+8+5=145
*/