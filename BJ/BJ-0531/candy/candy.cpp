# include<bits/stdc++.h>
# define int long long
using namespace std;
const int maxn=1e5+5, INF=1e18;
int n, m, a[maxn], b[maxn], mmin=INF, mini, ans=0;
priority_queue<pair<int, int> > q;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i=1; i<=n; i++) {
        cin >> a[i] >> b[i];
        if(a[i]+b[i]<mmin) mmin=a[i]+b[i], mini=i;
        q.push(make_pair(-a[i], i));
    }
    while(q.size()>=2) {
        int u=q.top().second; q.pop();
        int v=q.top().second; q.pop();
        if(a[u]+a[v]>=mmin) {
            q.push(make_pair(-a[u], u));
            q.push(make_pair(-a[v], v));
            break;
        }
        if(a[u]+a[v]<m) m-=a[u]+a[v], ans+=2;
    }
    int t=m/mmin;
    ans+=t*2, m%=mmin;
    while(!q.empty()) {
        int u=q.top().second; q.pop();
        if(a[u]>m) break;
        ans++, m-=a[u];
    }
    cout << ans << endl;
    return 0;
}
