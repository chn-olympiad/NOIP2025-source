#include<bits/stdc++.h>

#define int long long
#define mem(x,y) memset(x,y,sizeof(x))
#define rep(i,l,r) for(int i = l;i <= r;i ++)
#define dep(i,l,r) for(int i = l;i >= r;i --)

using namespace std;

int read(){
    int s = 0,w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){if(ch == '-')w = -1;ch = getchar();}
    while(ch >= '0' && ch <= '9')s = s * 10 + ch - '0',ch = getchar();
    return s * w;
}

struct node{
    int j;
    int c;
    int w;
};

void chkmax(int &x,int y){x = max(x,y);}
void Mul(int &x,int y){}

int CC,t;
int n,m;
int a[1000010];
int fac[1000010],ifac[1000010];
const int mod = 998244353;
int fat[1000010];
int siz[1000010];

vector <int> e[1000010];
vector <int> f[2010][2010];
vector <node> q;

void dfs(int x,int fa){
    siz[x] = 1;
    f[x][0].resize(siz[x] + 3);
    f[x][1].resize(siz[x] + 3);
    f[x][0][1] = f[x][1][0] = 0;
    for(int v : e[x]){
        if(v != fa){
            dfs(v,x);
            q.clear();
            rep(j1,0,siz[x] - 1){
                rep(c1,1,siz[x] - j1){
                    rep(j2,0,siz[v]){
                        rep(c2,0,siz[v] - j2){
                            while(f[x][j1].size() <= c1 + 3)f[x][j1].push_back(0);
                            assert(f[x][j1].size() > c1);
                            q.push_back({max(j1,j2),c1 + c2,f[x][j1][c1] + f[v][j2][c2] + j2});
                        }
                    }
                }
            }
            for(node now : q){
                while(f[x][now.j].size() <= now.c + 3)f[x][now.j].push_back(0);
                chkmax(f[x][now.j][now.c],now.w);
            }
            q.clear();
            siz[x] += siz[v];
        }
    }
    rep(j1,0,siz[x]){
        rep(c1,0,siz[x] - j1){
            rep(k,1,c1){
                while(f[x][j1 + k].size() <= c1 - k + 3)f[x][j1 + k].push_back(0);
                chkmax(f[x][j1 + k][c1 - k],f[x][j1][c1]);
            }
        }
    }
}

void solve(){
    n = read(),m = read();
    rep(i,1,n)e[i].clear();
    rep(i,2,n){
        int x;
        x = read();
        fat[i] = x;
        e[i].push_back(x);
        e[x].push_back(i);
    }
    rep(i,1,n)rep(j,0,n)f[i][j].clear();
    rep(i,1,n)siz[i] = 0;
    dfs(1,0);
    int ans = -1;
    rep(i,0,n)rep(j,0,min(n,(int)(f[1][i].size()))){
        if(f[1][i].size() <= j)continue;
        chkmax(ans,f[1][i][j] + i);
    }
 //   cout<<"f = "<<f[2][1][3]<<endl;
    printf("%lld\n",ans);
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
   // int s1 = clock();
    cin>>t;
    while(t --)solve();
   // cout<<"time : "<<clock() - s1;
}
