#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pint;
namespace qwq{
    const int N=1e5+114;
    int n,m,x[N],y[N];
    signed mian(){
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
        std::ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
        cin >> n >> m;
        for(int i=1;i<=n;++i) cin >> x[i] >> y[i];
        for(int i=1;i<=n;++i) y[i]+=x[i];
        sort(x+1,x+1+n);
        int mny=*min_element(y+1,y+1+n);
        int cnt=m/mny*2,o=m%mny;
        int R=min(cnt/2,n);
        int ans=cnt;
        for(int i=0,j=1;i<=R;++i){
            while(j<=n && o>=x[j]){
                o-=x[j];
                ++j;
                ++cnt;
            }
            ans=max(ans,cnt);
            o+=mny;
            cnt-=2;
        }
        cout << ans << endl;
        return 0;
    }
}
signed main(){
    qwq::mian();
    return 0;
}
