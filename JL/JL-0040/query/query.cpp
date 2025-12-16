#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int MAXN=5e4+5;
int a[MAXN];
int n,q;
long long pre[MAXN];
void init() {
    for (int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
}
bool check(int l,int r,int i) {
    return (i>=l && i<=r);
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++) cin>>a[i];
    init();
    cin>>q;
    while (q--) {
        int L,R;
        cin>>L>>R;
        ull ans=0;
        for (int i=1;i<=n;i++) {
            long long k=-(1e10+5);
            for (int len=L;len<=R;len++) {
                for (int l=1,r=l+len-1;r<=n;l++,r++) {
                    if (check(l,r,i)) k=max(k,pre[r]-pre[l-1]);
                }
            }
            ull tmp=i*k;
            if (i==1) ans=tmp;
            else ans=ans^tmp;
        }
        cout<<ans<<'\n';
    }
    return 0;
}