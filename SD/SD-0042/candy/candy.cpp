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



const int maxn=1e5+10;



int n,m,a[maxn],mi,y;



bool Men;



signed main(){

    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);

    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);

    read(n),read(m);

    mi=inf;

    for(int i=1;i<=n;i++){

        read(a[i]);

        read(y);

        chkmin(mi,a[i]+y);

    }

    std::sort(a+1,a+n+1);

    int ans=(m/mi)*2;

    for(int i=1;i<=n;i++){

        m-=a[i];

        if(m<0) break;

        chkmax(ans,i+(m/mi)*2);

    }

    println(ans);

    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);

}