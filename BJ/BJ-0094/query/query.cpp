#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll,int>
#define fst first
#define scd second
using namespace std;
const int N=5e4+5;
const ll inf=2e18;
int n,q,a[N];
ll sum[N];
ull ans[N],tmp[N];
vector <pii> qy[N];
pii qu[N]; int hd,tl;

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>n;
    for (int i=1;i<=n;i++) cin>>a[i];
    cin>>q; int l,r;
    for (int i=1;i<=q;i++) { cin>>l>>r; qy[l].push_back({r,i}); }

    for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for (int len=n;len>=1;len--)
    {
        hd=1,tl=0;
        for (int l=1;l+len-1<=n;l++)
        {
            int r=l+len-1,f=0;
            ll val=sum[r]-sum[l-1];
            while (hd<=tl&&qu[tl].scd>=l&&val>qu[tl].fst) tl--,f=1;
            if (qu[tl].scd<l-1) tl++,qu[tl].scd=l-1;
            qu[++tl]={val,r};
        }
        int p=1;
        while (hd<=tl)
        {
            while (p<=qu[hd].scd) tmp[p++]=qu[hd].fst;
            hd++;
        }

        ull t=0;
        for (int i=1;i<=n;i++) t^=tmp[i]*i;
        for (auto j:qy[len]) ans[j.scd]=t;// break;
    }
    for (int i=1;i<=q;i++) cout<<ans[i]<<"\n"; return 0;
}
//md 明年再来