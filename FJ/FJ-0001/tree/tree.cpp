#include<bits/stdc++.h>

using namespace std;

const int N = 8009, M = 2*N+9;
const int N2 = 369;
const int INF = 0x3f3f3f3f;

int n, m;
int fa[N];
int he[N], ne[M], to[M], ecnt;

void add(int x, int y){
    ne[++ecnt] = he[x];
    he[x] = ecnt;
    to[ecnt] = y;
}

int f[N2][N2][N2];
int tf[N2][N2];
int siz[N];

void chmax(int &x, int y){
    x = max(x, y);
}

void D(int x){
    f[x][0][1] = 0;
    f[x][1][0] = 0;
    siz[x] = 1;
    for(int o = he[x]; o; o = ne[o]){
        int y = to[o];
        for(int i = 0; i <= n; i++){
            for(int j = 0; j <= n; j++){
                tf[i][j] = f[x][i][j];
                f[x][i][j] = -INF;
            }
        }
        for(int i = 0; i <= siz[x]; i++){
            for(int j = 0; j <= siz[x]; j++){
                for(int k = 0; k <= siz[y]; k++){
                    for(int l = 0; l <= siz[y]; l++){
                        chmax(f[x][max(i, k)][j+l], tf[i][j]+f[y][k][l]);
                    }
                }
            }
        }
        siz[x] += siz[y];
    }
    for(int i = 0; i <= siz[x]; i++){
        for(int j = 0; j <= siz[x]; j++){
            for(int k = 0; k <= j; k++){
                chmax(f[x][i+k][j-k], f[x][i][j]);
            }
        }
    }
    for(int i = 0; i <= siz[x]; i++){
        for(int j = 0; j <= siz[x]; j++){
            f[x][i][j] += i;
        }
    }
}

void solve(){
    ecnt = 0;
    memset(he, 0, sizeof(he));
    scanf("%d%d", &n, &m);
    for(int i = 2; i <= n; i++){
        scanf("%d", &fa[i]);
        add(fa[i], i);
    }
    memset(siz, 0, sizeof(siz));
    memset(f, 192, sizeof(f));
    for(int x = n; x; x--){
        D(x);
    }
    int ans = 0;
    for(int i = 0; i <= n; i++) chmax(ans, f[1][i][0]);
    printf("%d\n", ans);
}

int main(){

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T = 0;
    scanf("%d", &T);
    while(T--){
        solve();
    }

    return 0;
}