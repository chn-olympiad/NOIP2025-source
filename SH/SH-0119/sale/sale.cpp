#include <iostream>
#include <cstdio>
#include <fstream>
#include <cstring>
#include <algorithm>
#include <vector>
using namespace std;
const int MAXN = 5e3 + 5;
const long long MOD = 998244353;
int CT, T;
int n;
long long m;
long long ans, valid;
long long a[MAXN];
long long fact[MAXN], invfact[MAXN];
pair<int, int> items[MAXN];
vector<pair<int, int> > one, two;
long long pow(long long base, long long exp){
    long long res = 1;
    while(exp){
        if(exp & 1)res = res * base % MOD;
        base = base * base % MOD;
        exp >>= 1;
    }
    return res;
}
long long C(long long upper, long long lower){
    return fact[upper] * invfact[lower] % MOD * invfact[upper - lower] % MOD;
}
bool cmp(pair<int, int> x, pair<int, int> y){
    return x.first * y.second > x.second * y.first;
}
bool check(unsigned long long x){
    memset(items, 0, sizeof(items));
    one.clear();
    two.clear();
    int sol1 = 0, sol2 = 0;
    for(int i = 1;i <= n;i++){
        if(x & (1ull << (i - 1))){
            items[i] = make_pair(a[i], 1);
            one.push_back(items[i]);
        }else{
            items[i] = make_pair(a[i], 2);
            two.push_back(items[i]);
        }
    }
    sort(items + 1, items + n + 1);
    int tmp = m;
    for(int i = 1;i <= n;i++){
        if(tmp >= items[i].second){
            tmp -= items[i].second;
            sol1 += items[i].first;
        }
    }
    tmp = m;
    if((m & 1) && !one.empty()){
        m--;
        sol2 += one.back().first;
        one.pop_back();
    }
    while(m >= 2 && (!one.empty() || !two.empty())){
        m -= 2;
        if(one.empty()){
            sol2 += two.back().first;
            two.pop_back();
        }else if(two.empty()){
            sol2 += one.back().first;
            one.pop_back();
            sol2 += one.back().first;
            one.pop_back();
        }else{
            if(two.back().first > one[one.size() - 1].first + one[one.size() - 2].first){
                sol2 += two.back().first;
                two.pop_back();
            }else{
                sol2 += one.back().first;
                one.pop_back();
                sol2 += one.back().first;
                one.pop_back();
            }
        }
    }
    return sol1 == sol2;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fact[0] = invfact[0] = 1;
    for(int i = 1;i <= MAXN;i++){
        fact[i] = fact[i - 1] * i % MOD;
        invfact[i] = pow(fact[i], MOD - 2);
    }
    scanf("%d%d", &CT, &T);
    while(T--){
        ans = 0;
        scanf("%d%lld", &n, &m);
        for(int i = 1;i <= n;i++){
            scanf("%lld", &a[i]);
        }
        sort(a + 1, a + n + 1);
        if(m == 2 * n - 1){
            ans = pow(2, n);
            printf("%lld\n", ans);
            continue;
        }
        if(m == 2 * n - 2){
            ans = pow(2, n);
            if(2 * a[1] > a[2] && a[1] < a[2]){
                ans = (ans + MOD - 1) % MOD;
            }
            printf("%lld\n", ans);
            continue;
        }
        if(m == 2){
            // when a[n] is chosen as one
            ans = (ans + pow(2, n - 1)) % MOD;
            // when a[n] is not chosen as one
            int idx;
            for(int i = n - 1;i >= 1;i--){
                if(2 * a[i] > a[n])idx = i;
            }
            valid = pow(2, n - 1);
            for(int i = idx;i < n;i++){
                int idx2 = 0;
                for(int j = 1;j < idx;j++){
                    if(a[j] + a[i] < a[n])idx2 = j;
                }
                valid = (valid + MOD - pow(2, idx2)) % MOD;
            }
            ans = (ans + valid) % MOD;
            printf("%lld\n", ans);
            continue;
        }
        for(unsigned long long i = 0;i < (1ull << n);i++){
            ans += check(i);
        }
        printf("%lld\n", ans);
    }
    return 0;
}
