#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <stack>
#include <queue>
#include <map>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double lf;
const int INF = 1e9+7;
const ll LLINF = (ll)1e18+7;
const lf LFINF = (lf)1e18+7;
int T, N, M, K, Q;
const int maxn = 5e3+5;
ll a[maxn], sum;
map<ll, int> mp;

struct node{
    ll id, cost, newcost;
}b[maxn];

bool cmp(const node &a, const node &b){
    if (a.cost*b.newcost != b.cost*a.newcost) return a.cost*b.newcost > b.cost*a.newcost;
    else return a.id < b.id;
}

bool inline isdig(const char &ch){
    return ch >= '0' && ch <= '9';
}

template <typename type>
void inline read(type &x){
    x = 0; type f = 1;
    char ch = getchar();
    while (!isdig(ch)){
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdig(ch)) x = x*10+ch-'0', ch = getchar();
    x = x*f;
}

void check(int s){
    for (int i = 1; i <= N; i++){
        b[i].cost = a[i];
        b[i].id = i;
        if (1<<(i-1) & s){
            b[i].newcost = 1;
        }else{
            b[i].newcost = 2;
        }
    }

    sort(b+1, b+N+1, cmp);
    ll rest = M, res = 0;
    for (int i = 1; i <= N; i++){
//        printf("i=%d %lld %lld\n", i, b[i].cost, b[i].newcost);
//        printf("rest=%lld\n", rest);
        if (rest >= b[i].newcost){
            rest -= b[i].newcost;
            res += b[i].cost;
        }
    }
//    printf("res=%lld\n", res);
    mp[res]++;
}

int main(){
//    freopen("sale.in", "r", stdin);
//    freopen("sale.out", "w", stdout);
    int c; read(c);
    read(T);
    while (T--){
        read(N); read(M);
        sum = 0;
        for (int i = 1; i <= N; i++){
                read(a[i]);
                sum += a[i];
        }

        for (int s = 0; s <= (1<<N)-1; s++){
            check(s);
        }

        auto it = mp.end();
        it--;
        printf("%d\n", it->second);
    }


    return 0;
}
