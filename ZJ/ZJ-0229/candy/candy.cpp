#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

namespace annika{
    const int N=1e5+3;
    int n,m,mn=2e9,sum,pos,ans,cnt;
    pii a[N];
    void Main(){
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            cin>>a[i].fi>>a[i].se;
        }
        sort(a+1,a+n+1);
        for (int i=1;i<=n;i++){
            mn=min(mn,a[i].fi+a[i].se);
        }

        ans=m/mn*2;
        for (int i=1;i<=n;i++){
            if (sum+a[i].fi>m) break;
            sum+=a[i].fi;
            ans=max(ans,i+(m-sum)/mn*2);
        }

        cout<<ans;
    }
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    annika::Main();

    return 0;
}