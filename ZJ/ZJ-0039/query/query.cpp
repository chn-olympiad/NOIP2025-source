#include <bits/stdc++.h>
#define int long long 
#define ull unsigned long long
#define pb push_back
using namespace std;
const int INF=1e6+5;
const int INFN=2e7+5;
int FF[INFN];
int n,a[INF],q,b[INF],Q[INF],H[INF];
vector <int> E[INF];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(FF,-63,sizeof FF);
    ios::sync_with_stdio(false);
    cin>>n;
    for (int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    for (int i=1;i<=q;i++) {
        int l=0,r=0;cin>>l>>r;
        E[l].pb(i);E[r+1].pb(-i);
    }
    set <int> s;
    for (int i=1;i<=n;i++) {
        for (int x:E[i])
            if (x>0) s.insert(x);
            else s.erase(-x);
        for (int p=1;p<=n-i+1;p++)
            b[p]=a[p+i-1]-a[p-1];
        for (int p=n-i+2;p<=n;p++) b[p]=-1e18;
        int l=0,r=0;l=1;
        for (int p=1;p<=n;p++) {
            while (l<=r && Q[l]<p-i+1) l++;
            while (l<=r && b[p]>=b[Q[r]]) r--;
            Q[++r]=p;H[p]=b[Q[l]];
        }
        for (int w:s) {
            for (int t=1;t<=n;t++)
                FF[(w-1)*n+t]=max(FF[(w-1)*n+t],H[t]);
        }
    }
    for (int i=1;i<=q;i++) {
        ull ans=0;
        for (int w=1;w<=n;w++)
            ans^=((ull)w*FF[(i-1)*n+w]);
        cout<<ans<<"\n";
    }
    return 0;
}