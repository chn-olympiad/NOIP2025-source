#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5005, mod=998244353;

int c, t;
int n, m;
int a[MAXN], w[MAXN], f[MAXN];
struct node {
    int p, q, id;
    friend bool operator < (const node x, const node y) {
        if (x.p*y.q<x.q*y.p) return true;
        else if (x.p*y.q==x.q*y.p) {
            if (x.p<y.p) return true;
            else if (x.p==y.p) return x.id>y.id;
            else return false;
        }
        else return false;
    }
};
void solveA() {
    while (t--) {
        cin >> n >> m;
        for (int i=1; i<=n; i++) cin >> a[i];
        int ans=0;
        for (int i=0; i<(1<<n); i++) {
            int l=i;
            for (int j=1; j<=n; j++) {
                if (l&1) w[j]=1;
                else w[j]=2;
                l>>=1;
            }
            //for (int k=1; k<=n; k++) cout << w[k] << " ";
            //cout << "\n";
            memset(f, 0, sizeof f);
            for (int k=1; k<=n; k++)
                for (int j=m; j>=0; j--)
                    if (j+w[k]<=m) f[j+w[k]]=max(f[j+w[k]], f[j]+a[k]);
            int idea=0, exact=0;
            for (int k=1; k<=m; k++) idea=max(idea, f[k]);
            priority_queue<node, vector<node>, less<node>> q;
            for (int k=1; k<=n; k++) q.push((node){a[k], w[k], k});
            int tmp=m;
            while (!q.empty()) {
                node x=q.top();
                q.pop();
                if (m>=x.q) m-=x.q, exact+=x.p;
                else continue;
            }
            if (idea==exact) ans++;
            //cout << idea << " " << exact << "\n";
            m=tmp;
        }
        cout << ans%mod << "\n";
    }
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin >> c >> t;
    solveA();

}

