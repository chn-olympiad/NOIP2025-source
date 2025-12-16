#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NR = 5005;
const int MOD = 998244353;
struct asdf{
    int a,w;
    bool operator < (const asdf &b) const{
        if(a * b.w != b.a * w) return a * b.w > b.a * w;
        return a > b.a;
    }
};
int c,t;
int n,m;
int a[NR];
int w[NR];
asdf b[NR];
int ans;
bool cmp(int a,int b){
    return a > b;
}
void dfs(int x){
    if(x > n){
        for(int i = 1;i <= n;i++) b[i] = {a[i],w[i]};
        //for(int i = 1;i <= n;i++) cout << w[i] << " ";
        //cout << "\n";
        sort(b + 1,b + n + 1);
        int sum = 0,suma = 0,summ = 0;
        for(int i = 1;i <= n;i++){
            if(sum + b[i].w <= m){
                sum += b[i].w;
                suma += b[i].a;
            }
            if(sum == m) break;
        }
        map <int,int> mp,mp2;
        mp.clear();
        mp[0] = 0;
        for(int i = 1;i <= n;i++){
            mp2.clear();
            for(auto it : mp){
                if(it.first + b[i].w > m) break;
                mp2[it.first + b[i].w] = it.second + b[i].a;
            }
            for(auto it : mp2) mp[it.first] = max(mp[it.first],it.second);
        }
        for(auto it : mp) summ = max(summ,it.second);
        if(suma >= summ) ans++;
        return;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i];
        sort(a + 1,a + n + 1,cmp);
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
