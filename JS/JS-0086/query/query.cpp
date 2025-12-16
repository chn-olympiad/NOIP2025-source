#include <cstdio>
#include <algorithm>

#define INF 0x3f3f3f3f3f3f3f3fll

int a[50005];

struct node{
    int l, r;

    long long mx;

    int mid(){
        return l+r >> 1;
    }

} t[200005];

void build(int l, int r, int p){
    t[p] = {l, r, -INF};

    if (t[p].l == t[p].r)
        return;
    
    int m = t[p].mid();

    build(l, m, p<<1);
    build(m+1, r, p<<1|1);

    return;
}

void update(int l, int r, long long x, int p){
    if (t[p].l==l && t[p].r==r){
        t[p].mx = std::max(t[p].mx, x);
        return;
    }

    int m = t[p].mid();

    if (r <= m)
        update(l, r, x, p<<1);
    else if (l > m)
        update(l, r, x, p<<1|1);
    else
        update(l, m, x, p<<1),
        update(m+1, r, x, p<<1|1);
    
    return;
}

long long query(int i, int p){
    if (t[p].l == t[p].r)
        return t[p].mx;
    
    int m = t[p].mid();

    return std::max(t[p].mx, i<=m ? query(i, p<<1) : query(i, p<<1|1));
}

void solve(int x, int n){
    long long sum = 0;

    for (int i=1; i<=x; ++i)
        sum += a[i];
    
    for (int i=1; i+x-1<=n; ++i){
        update(i, i+x-1, sum, 1);
        sum -= a[i];
        sum += a[i+x];
    }

    return;
}

int main(){
    freopen("query.in" , "r", stdin );
    freopen("query.out", "w", stdout);

    int n;
    scanf("%d", &n);

    for (int i=1; i<=n; ++i)
        scanf("%d", a+i);
    
    int q;
    scanf("%d", &q);

    // if (q <= 50){
    //     for (int i=1; i<=n; ++i){
    //         build(1, n, 1);
    //         solve(i, n);
    //         ;
    //     }
        


    // } else{
        while (q--){
            int l, r;
            scanf("%d %d", &l, &r);

            build(1, n, 1);

            for (int i=l; i<=r; ++i)
                solve(i, n);
            
            unsigned long long res = 0;
            
            for (int i=1; i<=n; ++i)
                res ^= (unsigned long long)i*query(i, 1);
            
            printf("%llu\n", res);

        }

    // }

    return 0;
}