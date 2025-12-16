#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rint register int
#define ull unsigned long long
#define INF 1000000000000000000

int n,a[50005],q,l,r,sum[50005],ans[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(rint i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        cin>>l>>r;
        for(rint i=1;i<=n;i++)ans[i]=-INF;
        for(rint i=1;i<=n;i++){
            rint down=l+i-1,up=r+i-1,mx=-INF;
            up=min(up,n);
            for(rint j=up;j>=down;j--){
                mx=max(mx,sum[j]-sum[i-1]);
                ans[j]=max(ans[j],mx);
            }
            for(rint j=down-1;j>=i;j--)ans[j]=max(ans[j],mx);
        }
        ull res=0;
        for(rint i=1;i<=n;i++)res^=(1ull*i*ans[i]);
        cout<<res<<"\n";
    }
    return 0;
}