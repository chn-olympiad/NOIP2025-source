#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define par pair<ll, ll>
#define ull unsigned long long
int n, Q, a[50005];
ll ans[1025][50005], sum[50005];
vector<int>g[50005];
deque<par>q;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n;
    for(int i=1; i<=n; i++)cin >> a[i];
    for(int i=1; i<=n; i++)sum[i]=sum[i-1]+a[i];
    cin >> Q;memset(ans, 128, sizeof(ans));
    for(int i=1; i<=Q; i++){
        int l, r;cin >> l >> r;
        for(int j=l; j<=r; j++)g[j].push_back(i);
    }
    for(int len=1; len<=n; len++){
        if(g[len].empty())continue;
        while(!q.empty())q.pop_back();
        for(int i=1; i<=n; i++){
            ll x=sum[min(i, n-len+1)+len-1]-sum[min(i, n-len+1)-1];
            while(!q.empty()&&q.back().first<=x)q.pop_back();
            while(!q.empty()&&q.front().second<max(1, i-len+1))q.pop_front();
            q.push_back({x, min(i, n-len+1)});
            for(auto j:g[len])ans[j][i]=max(ans[j][i], (ll)(q.front().first));
        }
    }
    for(int i=1; i<=Q; i++){
        ull anss=0;
        for(ull j=1; j<=n; j++)anss^=j*(ull)(ans[i][j]);
        cout << anss << '\n';
    }
    return 0;
}