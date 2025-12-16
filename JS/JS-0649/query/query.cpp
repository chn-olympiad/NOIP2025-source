#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 50007;
int n,q,a[N],s[N],st[N][20],lg[N];
int qry(int x,int y){
    if(x == y) return s[x];
    int lgg = lg[y - x + 1];
    return min(st[x][lgg],st[y - (1 << lgg) + 1][lgg]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;
    lg[0] = -1;
    for(int i=1;i<=n;i++) for(int j=0;j<20;j++) st[i][j] = 1e15;
    for(int i=1;i<=n;i++,lg[i] = lg[i / 2] + 1) cin>>a[i],s[i] = s[i-1] + a[i],st[i][0] = s[i];
    st[0][0] = 0;
    for(int j=1;j<20;j++)
        for(int i=0;i<=n - (1 << j) + 1;i++)
            st[i][j] = min(st[i][j-1],st[i + (1 << j - 1)][j-1]);
    cin>>q;
    while(q--){
        int l,r,ans = 0;
        unsigned int res = 0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            ans = -1e15;
            for(int j=max(i,l);j<=min(n,i + r - 1);j++)
                ans = max(ans,s[j] - qry(max(j - r,0ll),max(min(i,j - l + 1) - 1ll,0ll)));
            res ^= (ans * i);
        }
        cout<<res<<endl;
    }
}
