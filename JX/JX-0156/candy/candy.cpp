// The Moon Lights, Thanks The Moon.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Inf=((ll)1e18)+7;
ll a[100100][2];
int t[100100];
ll gt(int p){
    return a[p][t[p]];
}
struct Node{
    int p;
    bool operator> (const Node &v) const{
        return gt(p)>gt(v.p);
    }
};
priority_queue<Node,vector<Node>,greater<Node>> q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++) scanf("%lld%lld",&a[i][0],&a[i][1]);
    ll minn=Inf;
    for (int i=1;i<=n;i++) minn=min(minn,a[i][0]+a[i][1]);
    for (int i=1;i<=n;i++) q.push({i});
    ll ans=0;
    while (m){
        int u=q.top().p; q.pop();
        int v=q.top().p;
        // cerr << m << " " << gt(u) << " " << gt(v) << "\n";
        if (gt(u) > m) break;
        if (minn<=gt(u)+gt(v) and minn<=m){ // < or <=, <= may be hacked -> TLE
            q.push({u});
            // cerr << minn << "*" << m/minn << "\n";
            ans+=m/minn*2; m=m%minn;
            continue;
        }
        m-=gt(u); ans++;
        t[u]^=1;
        q.push({u});
    }
    printf("%lld\n",ans);
    return 0;
}
