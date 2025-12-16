#include<bits/stdc++.h>
#define ll long long
//#define DEBUG
using namespace std;
const int N = 1e4 + 10;
inline int read(){
    int x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
inline ll readll(){
    ll x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
int T, n, m;
struct node{
    int nex, to;
} e[N << 1];
int tot, head[N];
void init(){
    tot = 0;
    for(int i = 1; i <= n; i++) head[i] = 0;
}
void add(int u, int v){
    e[++tot] = {head[u], v};
    head[u] = tot;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    T = read();
    while(T--){
        init();
        n = read(), m = read();
        for(int i = 2; i <= n; i++) {
            int f = read();
            add(f, i);
        }
        printf("%d\n", n*(n+1)/2);
    }
    return 0;
}
