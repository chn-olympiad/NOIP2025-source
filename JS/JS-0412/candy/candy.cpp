#include<bits/stdc++.h>
#define ll long long
#define maxn 100005
#define inf 9223372036854775807ll

int n;
ll m;
ll ans;
ll bestval = inf;
struct candys{
    ll x, y;
    ll sum;
    int used;
}c[maxn];

bool operator<(candys a, candys b){
    if(a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    /*Warn: freopen must be repaired!*/
    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &c[i].x, &c[i].y);
        c[i].sum = c[i].x + c[i].y;
        if(bestval > c[i].sum){
            bestval = c[i].sum;
        }
    }
    //printf("best pair = %lld\n", bestval);
    std::sort(c + 1, c + 1 + n);
    int place = 1;
    for(int i = n; i >= 1; i--){
        if(c[i].sum == bestval){
            place = i;
            break;
        } 
    }
    //printf("The best one is: %lld %lld\n", c[place].x, c[place].y);
    ll cost = 0, benefit = 0, bestuse = 0;
    for(int i = 1; i <= n; i++){
        if(i == place) break;
        cost += c[i].x;
        if(i - cost / bestval * 2 - 1 > benefit){
            benefit = i - cost / bestval * 2;
            bestuse = cost;
            ans = i;
        }
    }
    m -= bestuse;
    //printf("before, the ans is %lld\n", ans);
    ans += m / c[place].sum * 2;
    //printf("ans is added by %lld\n", m / bestval * 2);
    m %= c[place].sum;
    if(m >= c[place].x) ans++;
    printf("%lld\n", ans);
}