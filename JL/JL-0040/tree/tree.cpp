#include <bits/stdc++.h>
using namespace std;
const int MAXN=8005,MAXM=805;
struct tree{
    int p,h;
    vector<int> s;
}a[MAXN];
int maxh;
int dp[MAXM];
void dfs(int idx) {
    if (a[idx].h==maxh) {
        dp[maxh]=1;
        return;
    }
    for (int x:a[idx].s) dfs(x);
    if (a[idx].s.empty()) dp[a[idx].h]++;
    else if (idx==1) dp[a[idx].h]=dp[a[idx].h+1]+a[idx].s.size();
    else dp[a[idx].h]+=a[idx].s.size();
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t;
    while (t--) {
        int n,m;
        cin>>n>>m;
        memset(dp,0,sizeof(dp));
        maxh=0;
        a[1].p=a[1].h=0;
        for (int i=1;i<=n;i++) {
            for (int& x:a[i].s) x=0;
            a[i].s.resize(0);
        }
        for (int i=2;i<=n;i++) {
            cin>>a[i].p;
            a[i].h=a[a[i].p].h+1;
            maxh=max(maxh,a[i].h);
            a[a[i].p].s.push_back(i);
        }
        dfs(1);
        long long ans=0;
        for (int i=0;i<=maxh;i++) ans+=dp[i];
        cout<<ans<<'\n';
    }
    return 0;
}