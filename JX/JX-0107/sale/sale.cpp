#include <bits/stdc++.h>
using namespace std;


int n, m;
int c, t;
int ans = 0;

struct candy{
    int id;
    double orig_price, price, w;
}Candy[5001];

void ins(int id, int price){
    Candy[id].id = id;
    Candy[id].price = price;
    Candy[id].w = Candy[id].orig_price/price;
}

bool cmp(candy c1, candy c2){
    if(c1.w != c2.w) return c1.w > c2.w;
    else if(c1.orig_price != c2.orig_price) return c1.orig_price > c2.orig_price;
    else return c1.id < c2.id;
}

void check(){
    for(int i = 0; i < n;i++){
        candy s = Candy[i];
        cout<<s.id<<" "<<s.orig_price<<" "<<s.price<<" "<<s.w<<endl;
    }
    cout<<endl;
}

int solve(){
    candy tmp_Candy[5001];
    for(int i = 0; i<n; i++){
        tmp_Candy[i].id = Candy[i].id;
        tmp_Candy[i].orig_price = Candy[i].orig_price;
        tmp_Candy[i].price = Candy[i].price;
        tmp_Candy[i].w = Candy[i].w;
    }
    sort(tmp_Candy, tmp_Candy+n, cmp);
    int a = 0, tmp_m = m, u[n];
    memset(u, 0, sizeof(u));
    for(int i = 0; i < n; i++){
        if(tmp_m >= tmp_Candy[i].price){
             a += tmp_Candy[i].orig_price;
             tmp_m -= tmp_Candy[i].price;
        }
        else continue;
    }
    for(int i = 0; i < n; i++){
        if(m >= tmp_Candy[i].price) u[i] = tmp_Candy[i].orig_price;
    }
    for(int i = 0; i < n; i++){
        if(a < u[i]) return 0;
    }
    return 1;
}

void dfs(int now){
    if(now == n){
        ans += solve();
        return;
    }
    ins(now, 2);
    dfs(now + 1);
    ins(now, 1);
    dfs(now + 1);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t-c>0){
        cin>>n>>m;
        for(int i = 0; i < n; i++){
            cin>>Candy[i].orig_price;
        }
        dfs(0);
        cout<<(ans%998244353)<<endl;
        ans = 0;
        c++;
    }
    return 0;
}
