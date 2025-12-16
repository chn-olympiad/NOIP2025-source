#include<bits/stdc++.h>

using namespace std;

const int N = 5009, M = 2*N+9, P = 998244353;

int Tid;
long long ans;
int n, m;
int a[N];

struct node{
    int id, x, w;
};

bool cmp(node cx, node cy){
    if(cx.x*cy.w != cy.x*cx.w) return cx.x*cy.w > cy.x*cx.w;
    if(cx.x != cy.x) return cx.x > cy.x;
    return cx.id < cy.id;
}

int s2[N], s3[N];
int g[N][M];
long long p2[N];

int C[N][N];
// long long h[N][N];

void solve(){
    ans = 0;
    scanf("%d%d", &n, &m);
    // for(int i = 0; i <= n; i++){
    //     for(int j = 0; j <= n; j++){
    //         for(int l = 1; l <= i+1; l++){
    //             if(m-1-l >= 0) (h[i][j] += 1ll*C[i][l-1] % P * g[j][m-1-l]) %= P;
    //         }
    //     }
    // }
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
    }
    // sort(a+1, a+1+n);
    ans = 1;
    for(int i = 1; i <= n; i++) ans = ans*2 % P;
    for(int i = 1; i <= n; i++){
        int c1 = 0, c2 = 0, c3 = 0;
        for(int j = 1; j <= n; j++){
            if(j == i) continue;
            if(!cmp(node{i, a[i], 2}, node{j, a[j], 2})){ // x 2 1
                // cerr<<"x"<<endl;
                c1++;
            }else if(!cmp(node{j, a[j], 1}, node{i, a[i], 2})){ // 2 1 x
                c3++;
                s3[c3] = j;
            }else{ // 2 x 1
                // printf("%d %d\n", i, j);
                // assert(0);
                c2++;
                s2[c2] = j;
            }
        }
        sort(s2+1, s2+1+c2, [](const int x, const int y){
            return a[x] < a[y];
        });
        sort(s3+1, s3+1+c3, [](const int x, const int y){
            return a[x] < a[y];
        });
        int p = 0;
        for(int k = c2; k; k--){
            // a_p + a[s2[k]] < a[i];
            while(p < c3 && a[s3[p+1]]+a[s2[k]] < a[i]){
                p++;
            }
            // for(int l = 1; l <= c3; l++){
            //     p += (a[s3[l]]+a[s2[k]] < a[i]);
            // }
            // p2[p];
            if(a[s2[k]] == a[i]) continue;
            long long tp = 0;
            for(int l = 1; l <= c2-k+1; l++){
                if(m-1-l >= 0) (tp += 1ll*C[c2-k][l-1] % P * g[c1][m-1-l]) %= P;
            }
            ans = (ans-tp*(p2[p])%P)%P;
        }
    }
    ans %= P; ans += P; ans %= P;
    printf("%lld\n", ans);
}

int main(){

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    p2[0] = 1;
    for(int i = 1; i < N; i++){
        p2[i] = (p2[i-1]*2) % P;
    }
    for(int i = 0; i < N; i++){
        C[i][0] = 1;
        for(int j = 1; j <= i; j++){
            // C[i][j] = (C[i-1][j-1] + C[i-1][j]) % P;
            if((C[i][j] = (C[i-1][j-1] + C[i-1][j]))>=P){
                C[i][j] -= P;
            }
        }
    }
    // printf("%d\n", C[5][2]);

    g[0][0] = 1;
    for(int i = 1; i < N; i++){
        for(int j = 0; j < M; j++){
            if(j-1>=0) if((g[i][j] += g[i-1][j-1])>=P) g[i][j]-=P;
            if(j-2>=0) if((g[i][j] += g[i-1][j-2])>=P) g[i][j]-=P;
            // if(j-2>=0) (g[i][j] += g[i-1][j-2]) %= P;
        }
    }

    int T = 0;
    scanf("%d%d", &Tid, &T);
    while(T--){
        solve();
    }

    return 0;
}