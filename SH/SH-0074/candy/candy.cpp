#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+5;
int x[MAXN], y[MAXN], a[MAXN*2], f[MAXN];
int n, m;
int mn, id;
#define mp(x,y) make_pair(x,y)
typedef pair<int,int> pii;
priority_queue<pii, vector<pii>, greater<pii>> q;

bool vis[MAXN];
int ans=0;
int another, ath;
bool flag;
namespace solve {
    void solveC() {
        int ans=0;
        for (int i=1; i<=n; i++)
            a[i]=x[i]+y[i];
        for (int i=1; i<=n; i++)
            for (int j=m; j>=0; j--)
                if (j+x[i]<=m) f[j+x[i]]=max(f[j+x[i]], f[j]+1);
        for (int j=1; j<=m; j++)
            for (int i=1; i<=n; i++)
                if (j>=a[i]) f[j]=max(f[j], f[j-a[i]]+2);
        for (int i=1; i<=m; i++)
            ans=max(ans, f[i]);
        cout << ans << "\n";
    }
    void solveA() {
        int k=1e18;
        for (int i=1; i<=n; i++) k=min(k, x[i]);
        cout << m/k << "\n";
    }
}
bool flagA;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin >> n >> m;
    mn=1e18;
    for (int i=1; i<=n; i++) {
        cin >> x[i] >> y[i];
        if (x[i]!=y[i]) flagA=false;
        if (mn>x[i]+y[i]||(mn==x[i]+y[i]&&x[i]<x[id])) mn=x[i]+y[i], id=i;
    }
    if (flagA) solve::solveA();
    else if (m<=10000) solve::solveC();
    else {
        for (int i=1; i<=n; i++)
            if (2ll*x[i]<=mn) q.push(mp(x[i], i));
        another=1e18;
        flag=false;
        for (int i=1; i<=n; i++)
            if (x[i]<x[id]&&2ll*x[i]>mn) {
                flag=true;
                if (x[i]<another) {another=x[i]; ath=i;}
            }
        if (flag) q.push(mp(another, ath));
        while (m&&!q.empty()) {
            pii k=q.top();
            q.pop();
            if (flag&&2ll*k.first>mn) {
                if (m%mn>k.first) {m-=k.first; ans++; vis[k.second]=true;}
                else break;
            }
            else {
                if (m>=k.first) {m-=k.first; ans++; vis[k.second]=true;}
                else {
                    cout << ans;
                    return 0;
                }
            }
        }
        if (m==0) {
            cout << ans;
            return 0;
        }
        else {
            int k=m/mn;
            ans+=k*2ll;
            m-=k*mn;
            mn=1e18;
            for (int i=1; i<=n; i++) {
                if (vis[i]) mn=min(y[i], mn);
                else mn=min(x[i], mn);
            }
            if (m>=mn) {ans++; m-=mn;}
            cout << ans;
            return 0;
        }
    }
}
