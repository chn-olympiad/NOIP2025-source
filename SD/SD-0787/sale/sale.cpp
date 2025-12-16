#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M = 998244353;
int c,t,n,m,a[5009],ans,f[10009],cnt,maxx,mcnt;
struct node{
    int a,w,id;
    double v;
}s[5009];
bool cmp(node a,node b){
    if(a.v == b.v){
        if(a.a == b.a){
            return a.id < b.id;
        }
        return a.a > b.a;
    }
    return a.v > b.v;
}
bool cmpid(node a,node b){
    return a.id < b.id;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->ios::sync_with_stdio(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 0;i < n;i++){
            cin >> s[i].a;
            s[i].id = i;
        }
        for(int i = 0;i < (1 << n);i++){
            mcnt = m,cnt = 0,maxx = -1;
            for(int j = 0;j <= m;j++){
                f[j] = 0;
            }
            for(int j = 0;j < n;j++){
                if((i >> j) & 1){
                    s[j].w = 2;
                }
                else{
                    s[j].w = 1;
                }
                s[j].v = (double)s[j].a / s[j].w;
            }
            for(int j = 0;j < n;j++){
                for(int k = m;k >= s[j].w;k--){
                    f[k] = max(f[k],f[k - s[j].w] + s[j].a);
                }
            }
            for(int j = 0;j <= m;j++){
                maxx = max(maxx,f[j]);
            }
            sort(s + 0,s + n,cmp);
            for(int j = 0;j < n;j++){
                if(mcnt >= s[j].w){
                    mcnt -= s[j].w;
                    cnt += s[j].a;
                }
            }
            if(maxx == cnt){
                ans++;
                ans %= M;
            }
            sort(s + 0,s + n,cmpid);
            // cout << maxx << ' ' << cnt << '\n';
        }
        cout << ans << '\n';
        ans = 0;
    }
    return 0;
}
