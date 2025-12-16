#include <cstdio>
#include <vector>
#include <algorithm>
#include <cstring>

int f[10005];

std::vector<int> son[10005];

int a[10005], c[10005];

void travel(int p){
    c[a[p]] = 1;

    for (int i:son[p])
        travel(i);
    
    return;
}

int check(int p, int n){
    for (int i=0; i<n; ++i)
        c[i] = 0;
    
    travel(p);

    for (int i=0; i<n; ++i)
        if (!c[i])
            return i;
    
    return n;
}

int solve(int p, int n){
    int res = 0;

    if (p > n){
        for (int i=1; i<=n; ++i)
            res += check(i, n);

        return res;
    }

    for (int i=0; i<n; ++i){
        a[p] = i;
        res = std::max(res, solve(p+1, n));
    }

    return res;
}

// int res[1005][10005], siz[10005];

// void solve(int d, int p){
//     res[0][p] = 1;
//     siz[p] = 1;

//     for (int i:son[p]){
//         solve(d+1, i);
//         siz[p] += siz[i];
//     }

//     for (int i=0; i<=d; ++i){
//         int x = 1;
//         for (int j:son[p]){
//             if (siz[j]*(i+1) >= res[0][j]){
//                 x += siz[j];
//                 res[i][p] += res[i+1][j];
//             } else
//                 res[i][p] += res[0][j];
//         }
//         res[i][p] += x;
//     }

//     return;
// }

int main(){
    freopen("tree.in" , "r", stdin );
    freopen("tree.out", "w", stdout);

    int t;
    scanf("%d", &t);

    while (t--){
        int n, m;
        scanf("%d %d", &n, &m);

        for (int i=1; i<=n; ++i)
            son[i].clear();

        for (int i=2; i<=n; ++i){
            scanf("%d", f+i);
            son[f[i]].push_back(i);
        }

        printf("%d\n", solve(1, n));

        // memset(res, 0, sizeof(res));
        
        // solve(0, 1);
        
        // printf("%d\n", res[0][1]);

    }

    return 0;
}