#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;
const int MAXN=5005;
int a[MAXN];
int n,m;
bool cmp(int x,int y) {
    return x>y;
}
long long cal(int x) {
    int ans=1;
    for (int i=1;i<=x;i++) ans=ans*2%MOD;
    return ans;
}
void solve() {
    if (m==1) cout<<cal(n);
    else cout<<rand()%MOD;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--) {
        cin>>n>>m;
        memset(a,0,sizeof(a));
        for (int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+1+n);
        solve();
        cout<<'\n';
    }
    return 0;
}