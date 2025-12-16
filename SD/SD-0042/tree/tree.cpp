#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define vint std::vector<int>
#define pii std::pair<int,int>
#define vpair std::vector<pii>
#define SZ(x) (x).size()
#define all(x) (x).begin(),(x).end()
#define debug(...) fprintf(stderr,##__VA_ARGS__)

template<typename T>
void read(T &a){
    a=0;
    int f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') a=a*10+(int)(c-'0'),c=getchar();
    a*=f;
}

std::stack<char>st;
template<typename T>
void print(T a){
    if(a==0) putchar('0');
    if(a<0) putchar('-'),a=-a;
    while(a) st.push((char)('0'+a%10)),a/=10;
    while(st.size()) putchar(st.top()),st.pop();
}

template<typename T>
void printsp(T a){print(a),putchar(' ');}

template<typename T>
void println(T a){print(a),putchar('\n');}

template<typename T,typename I>
bool chkmax(T &a,I b){return (a<b)?(a=b,1):0;}

template<typename T,typename I>
bool chkmin(T &a,I b){return (a>b)?(a=b,1):0;}

template<typename T,typename I>
void addedge(std::vector<T>*vec,I u,I v){vec[u].push_back(v);}

template<typename T,typename I,typename K>
void addedge(std::vector<T>*vec,I u,I v,K w){vec[u].push_back({v,w});}

template<typename T,typename I>
void addd(std::vector<T>*vec,I u,I v){addedge(vec,u,v),addedge(vec,v,u);}

template<typename T,typename I,typename K>
void addd(std::vector<T>*vec,I u,I v,K w){addedge(vec,u,v,w),addedge(vec,v,u,w);}

bool Mbe;

const int inf=1e18,MOD1=998244353,MOD2=1e9+7;

const int maxn=400;

int f[maxn][maxn][maxn],g[maxn][2],T,n,fa[maxn],m,sz[maxn],h[maxn][2],w[maxn][maxn][maxn],q[maxn][maxn];

vint a[maxn];

void dfs(int p){
    int s=1;
    for(int i:a[p]) dfs(i),s+=sz[i];
    for(int j=0;j<=n;j++) q[0][j]=-inf;
    q[0][s-1]=0;
    for(int j=1;j<=s;j++){
        for(int k=0;k<=s;k++) g[k][0]=g[k][1]=-inf;
        g[0][0]=0,sz[p]=0;
        for(int i:a[p]){
            //mex(i)=j
            for(int k=0;k<=sz[i];k++) for(int x=0;x<=sz[p];x++) chkmax(h[x+k][1],f[i][j][k]+std::max(g[x][0],g[x][1]));
            //mex(i)<j
            for(int k=0;k<=sz[i];k++) for(int x=0;x<=sz[p];x++)
                chkmax(h[x+k][0],w[i][k][std::min(j-1,sz[i])]+g[x][0]),chkmax(h[x+k][1],w[i][k][std::min(j-1,sz[i])]+g[x][1]);
            sz[p]+=sz[i];
            for(int k=0;k<=sz[p];k++) g[k][0]=h[k][0],g[k][1]=h[k][1],h[k][0]=h[k][1]=-inf;
            // if(p==2&&j==1) debug("i=%lld %lld\n",i,g[0][1]);
        }
        for(int k=0;k<=s;k++) q[j][k]=g[k][1];
    }
    // for(int i=0;i<=s;i++) for(int j=0;j<=s;j++) if(q[i][j]>=0) debug("i=%lld j=%lld q=%lld\n",i,j,q[i][j]);
    for(int j=0;j<=s;j++){
        for(int k=0;k<=s;k++){for(int x=0;x<=j;x++) if(k+(j-x)-1<=s&&k+(j-x)-1>=0)chkmax(f[p][j][k],q[x][k+(j-x)-1]+j);
        if(f[p][j][k]<0) f[p][j][k]=-inf;
        // debug("p=%lld j=%lld k=%lld f=%lld\n",p,j,k,f[p][j][k]);
        }
    }
    for(int j=0;j<=s;j++){
        w[p][j][0]=f[p][0][j];
        for(int k=1;k<=s;k++) w[p][j][k]=std::max(w[p][j][k-1],f[p][k][j]);
    }
    sz[p]=s;
}

bool Men;

signed main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);
    read(T);
    while(T--){
        read(n),read(m);
        for(int i=1;i<=n;i++) a[i].clear();
        for(int i=2;i<=n;i++) read(fa[i]),a[fa[i]].push_back(i);
        for(int k=1;k<=n;k++)for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[k][i][j]=-inf;
        dfs(1);
        println(w[1][0][n]);
    }
    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

1
7 0
1 1 1 2 3 4
*/
