#include<bits/stdc++.h>
using namespace std;
int n, a[1000010], m, res, w[1000010], p[1000010], vis[1000010];
bool cmp(const int &A, const int &B){
    return A > B;
}
bool cmp1(const int &A, const int &B){
    if(a[A] * w[B] == a[B] * w[A]) return a[A] > a[B];
    return a[A] * w[B] > a[B] * w[A];
}
bool check(){
    priority_queue<int, vector<int> , greater<int> > pq;
    int t = m, ans = 0;
    for(int i = 1; i <= n; i++){
        if(w[i] == 1){
            pq.push(a[i]);
            ans += a[i];
            t--;
        }
        vis[i] = 1;
        if(!t) break;
    }
    for(int i = 1; i <= n; i++){
        if(w[i] == 2){
            if(t >= 2) ans += a[i], t -= 2, vis[i] = 0;
        }
        p[i] = i;
    }
    for(int i = n; i >= 1; i--){
        if(w[i] == 2 && (vis[i] != 0)){
            if(pq.empty()) continue;
            int _ = pq.top();
            pq.pop();
            if(pq.empty() && t != 1){
                    pq.push(_);
                    continue;
            }
            if(t == 1 && a[i] > _){
                ans += a[i] - _;
                t = 0;
            }else if(_ + pq.top() < a[i]){
                ans += a[i] - _ - pq.top();
                pq.pop();
            }else pq.push(_);
        }
    }
    sort(p+1, p+n+1, cmp1);
    t = m;
    int sum = 0;
    for(int i = 1; i <= n; i++){
        if(t >= w[p[i]]){
            t -= w[p[i]];
            sum += a[p[i]];
        }
    }
    if(ans == sum) return 1;
    else return 0;
}
void dfs(int dep){
    if(dep > n){
        if(check()) res++;
        return ;
    }
    w[dep] = 1;
    dfs(dep+1);
    w[dep] = 2;
    dfs(dep+1);
}
void solve(){
    res = 0;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
    }
    sort(a+1, a+n+1, cmp);
    dfs(1);
    printf("%d\n", res);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int __, _____;
    scanf("%d%d", &__, &_____);
    while(_____--) solve();
    return 0;
}
