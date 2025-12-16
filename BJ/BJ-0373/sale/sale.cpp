#include<bits/stdc++.h>
using namespace std;
using LL = long long;
using LD = long double;
const LD esp = 1e-8;
const int NR = 1e5;
const int MR = 1e4;
const LL P = 998244353;
int n, m;
int a[NR + 10];
namespace Sub1{
    int cnt = 0;
    struct Node{
        int w, v;
        LD rat;
        int index;
    }b[NR + 10], c[NR + 10];
    int dp[MR + 10];
    bool cmp(Node x, Node y){
        if(labs(x.rat - y.rat) > esp) return x.rat - y.rat > esp;
        if(x.v != y.v) return x.v > y.v;
        return x.index < y.index;
    }
    int bagdp(){
        for(int i = 0;i <= m;i++) dp[i] = 0;
        int Max = 0;
        for(int i = 1;i <= n;i++){
            for(int j = m;j >= b[i].w;j--){
                dp[j] = max(dp[j], dp[j - b[i].w] + b[i].v);
                Max = max(Max, dp[j]);
            }
        }
        return Max;
    }
    int gree(){
        for(int i = 1;i <= n;i++){
            c[i] = b[i];
        }
        for(int i = 1;i <= n;i++){
            c[i].rat = (LD)c[i].v / (LD)c[i].w;
            c[i].index = i;
        }
        sort(c + 1, c + 1 + n, cmp);
        int w = 0, sum = 0;
        for(int i = 1;i <= n;i++){
            if(w + c[i].w <= m){
                w += c[i].w;
                sum += c[i].v;
            }
        }
        return sum;
    }
    void dfs(int step){
        if(step > n){
            int tmp1 = bagdp();
            int tmp2 = gree();
            if(tmp1 == tmp2){
                cnt++;
            }
            return ;
        }
        b[step].w = 1;
        dfs(step + 1);
        b[step].w = 2;
        dfs(step + 1);
        return ;
    }
    void solve(){
        cnt = 0;
        for(int i = 1;i <= n;i++){
            b[i].v = a[i];
        }
        dfs(1);
        printf("%d\n", cnt);
        return ;
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int testid, T;
    scanf("%d%d", &testid, &T);
    while(T--){
        scanf("%d%d", &n, &m);
        for(int i = 1;i <= n;i++){
            scanf("%d", &a[i]);
        }
        if(n <= 10){
            Sub1::solve();
            continue;
        }
    }
    return 0;
}
/*
cd ~/sale && g++ sale.cpp -o sale && ./sale
*/