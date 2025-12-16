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
#define ull unsigned long long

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

const int maxn=5e4+10;

int n,T,a[maxn],q,s[maxn],mx[maxn][34],w[maxn][34][34],f[maxn][19],lg[maxn];

void Init(){
    lg[0]=-1;
    f[0][0]=s[0];
    for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1,f[i][0]=s[i];//,debug("i=%lld s=%lld\n",i,s[i]);
    for(int i=1;i<19;i++)
        for(int j=0;j+(1<<i)-1<=n;j++) f[j][i]=std::min(f[j][i-1],f[j+(1<<(i-1))][i-1]);//,debug("i=%lld j=%lld f=%lld\n",i,j,f[j][i]);
}

int qu(int l,int r){
    int len=r-l+1;
    return std::min(f[l][lg[len]],f[r-(1<<lg[len])+1][lg[len]]);
}

std::deque<int>dq;

ull solve(int x){
    ull ans=0;
    while(dq.size()) dq.pop_back();
    // dq.push_back(s[x]);
    for(int i=1;i<=n;i++){
        if(i+x-1<=n){
            int v=s[i+x-1]-s[i-1];
            // debug("v=%lld\n",v);
            while(dq.size()&&dq.back()<v) dq.pop_back();
            dq.push_back(v);
        }
        if(i>x){
            // debug("%lld %lld\n",s[i-1]-s[/i-x-1],dq.front());
            if(dq.front()==s[i-1]-s[i-x-1]) dq.pop_front();
        }
        // debug("i=%lld %lld\n",i,dq.front());
        ans^=(ull)(i*dq.front());
        if(x<=32) mx[i][x]=dq.front();
    }
    return ans;
}

void init(){
    for(int i=1;i<=std::min(n,32ll);i++) solve(i);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=32;l++){
            w[i][l][l-1]=-inf;
            for(int r=l;r<=32;r++) w[i][l][r]=std::max(w[i][l][r-1],mx[i][r]);
        }
    }
}

ull bf(int l,int r){
    ull ans=0;
    for(int i=1;i<=n;i++){
        int mx=-inf;
        for(int j=i;j<=n;j++){
            //j-l+1 j-r+1
            int L=j-l+1,R=j-r+1;
            if(L<1) continue;
            if(R>i) break;
            // debug("R=%lld\n",R);/
            chkmin(L,i),chkmax(R,1);
            // assert(L<=R);
            // debug("%lld %lld %lld %lld\n",L,R,s[j],qu(R-1,L-1));
            chkmax(mx,s[j]-qu(R-1,L-1));
        }
        // debug("i=%lld l=%lld r=%lld mx=%lld\n",i,l,r,mx);
        ans^=(ull)(i*mx);
    }
    return ans;
}

bool Men;

signed main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);
    read(n);
    for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
    Init();
    init();
    read(q);
    int _=q;
    while(q--){
        int l,r;
        read(l),read(r);
        if(n<=3000&&_<=50){
            println(bf(l,r));
            continue;
        }
        if(r<=32){
            ull ans=0;
            for(int i=1;i<=n;i++) ans^=(ull)(i*w[i][l][r]);
            println(ans);
            continue;
        }
        if(l==r) println(solve(l));
    }
    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);
}