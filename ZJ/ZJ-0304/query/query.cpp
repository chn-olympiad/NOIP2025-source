#include<bits/stdc++.h>
using namespace std;
#define int long long
using ll=unsigned long long;
constexpr int mod=998244353,maxn=5e4+10;
using db=double;
int a[maxn],tr[maxn<<2],pre[maxn];

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        pre[i]=a[i]+pre[i-1];
        // clog<<pre[i]<<" ";
    }
    clog<<"\n";
    int q;
    cin>>q;
    // clog<<"zzr\n";
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        ll ans=0;
        
        for(int i=1;i<=n;++i)
        {
            int tmp=-1e18;
            for(int len=l;len<=r;++len)
            {
                for(int st=max(1ll,i-len+1);st<=i&&st+len-1<=n;++st)
                {
                    // clog<<st<<" "<<len<<" "<<pre[st+len-1]-pre[st-1]<<"\n";
                    tmp=max(tmp,pre[st+len-1]-pre[st-1]);
                }
            }   
            // clog<<"i: "<<i<<"   "<<tmp<<"\n\n";
            ans^=(ll)tmp*i;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
