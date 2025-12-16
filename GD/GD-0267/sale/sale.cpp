#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,m,l,la,lb,lc;
ll pta,ptb,ptb_a;
ll ans;
ll lis[5005],p[5005],C[5005][5005];
const ll mod = 998244353;
ll solve(ll l,ll la,ll lb){
    if(l < 0 or la < 0 or lb < 0)return 0;
    if(m-2-lb > la+lb or m-2-lb < 0)return 0;
    ll k = p[l]*C[la+lb][m-2-lb] % mod;
    return k;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    p[0] = 1;
    for(int i=1;i<=5001;i++)p[i] = p[i-1]*2 % mod;
    C[0][0] = 1;
    for(int i=1;i<=5000;i++){
        for(int j=0;j<=i;j++){
            C[i][j] = C[i-1][j-1] + C[i-1][j];
            C[i][j] %= mod;
        }
    }
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        ans = 0;
        for(int i=1;i<=n;i++)cin >> lis[i];
        sort(lis+1,lis+n+1);
        for(ptb = 1;ptb <= n;ptb++){
            pta = ptb_a = 0;
            while(lis[pta]*2 <= lis[ptb])pta++;
            ptb_a = pta;
            for(pta;lis[pta]<lis[ptb];pta++){
                while(ptb_a >= 1 and lis[ptb_a] >= lis[ptb]-lis[pta])ptb_a--;
                l = ptb_a;
                la = ptb-pta-1;
                lb = n-ptb;
                ans += solve(l,la,lb);
                ans %= mod;
            }
        }
        ans = p[n]-ans;
        ans %= mod;
        ans += mod;
        ans %= mod;
        cout << ans << "\n";
    }
    return 0;
}