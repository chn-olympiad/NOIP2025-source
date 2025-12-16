/*
11:11 20分暴力走人
*/
#include <bits/stdc++.h>
using ll = long long;
const int MAX = 5e4 + 5;

int c,t;
int n,m;
struct node {
    int w,id;
}a[MAX];

void solve1(){
    std::vector<int> val;
    ll ans = 0;
    auto dfs = [&](auto &self,int d) ->void {
        if(d == n + 1){
            std::sort(a + 1,a + n + 1,[&](const node &lhs, const node &rhs) ->bool {
                ll la = lhs.w,lb = val[lhs.id];
                ll ra = rhs.w,rb = val[rhs.id];
                if(lb != rb) { //通分
                    la *= rb;
                    ra *= lb;
                    ll tnt = lb*rb;
                    lb = rb = tnt;
                }
                if(la != ra) return la > ra;
                else if(lhs.w != rhs.w) return lhs.w > rhs.w;
                else return lhs.id < rhs.id;
            });
            int sum = 0,tk = m; //算R能买的的最大
            for(int i = 1;i <= n;i++){
                if(tk >= val[a[i].id]){
                    tk -= val[a[i].id];
                    sum += a[i].w;
                }
            }
            //背包算理论上能买的最大
            std::vector<int> f(m + 1,0);
            for(int i = 1;i <= n;i++)
                for(int j = m;j >= val[a[i].id];j--)
                    f[j] = std::max(f[j],f[j - val[a[i].id]] + a[i].w);
            if(f[m] == sum) ans++;
            return;
        }
        val[d] = 1;
        self(self,d + 1);
        val[d] = 2;
        self(self,d + 1);
    };
    while(t--){
        val.clear();
        ans = 0;
        std::cin >> n >> m;
        for(int i = 1;i <= n;i++)
            std::cin >> a[i].w, a[i].id = i;
        val.resize(n + 1);
        dfs(dfs,1);
        std::cout << ans << '\n';
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    std::cin.tie(0) -> sync_with_stdio(0);

    std::cin >> c >> t;
    solve1();
    return 0;
}