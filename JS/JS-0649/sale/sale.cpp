#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353,N = 100;
int ac[5007][5007];
struct node{
    int ori,w,ii;
}b[N];
bool operator<(const node& x,const node& y){
    if(x.ori * y.w != y.ori * x.w) return x.ori * y.w > y.ori * x.w;
    else if(x.ori != y.ori) return x.ori > y.ori;
    else return x.ii > y.ii;
}
int n,m,c,t,ans,a[N];
void solve(){
    int res = 0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int st = 0;st < (1 << n) - 1;st++){
        for(int i=1;i<=n;i++) b[i] = {a[i],1 + ((st >> i - 1) & 1),i};
        sort(b+1,b+n+1);
        int rans = 0;
        for(int sy = 0;sy < (1 << n) - 1;sy++){
            int sum = 0,smw = 0;
            for(int i=1;i<=n;i++) sum += b[i].w * ((sy >> i - 1) & 1),smw += b[i].ori;
            if(sum > m) continue;
            rans = max(rans,smw);
        }
        int smm = 0,tans = 0;
        for(int i=1;i<=n;i++) {
            if(smm + b[i].w > m) continue;
            tans += b[i].ori;
            smm += b[i].w;
        }
        if(tans == rans) res++;
    }
    cout<<res<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--) solve();
}
