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



const int inf=1e18,MOD1=998244353,MOD2=1e9+7,mod=998244353;



const int maxn=5010;



int pw[maxn],n,m,T,C[maxn][maxn],val[maxn],test,s[maxn];



pii a[maxn];



bool Men;



void inc(int &a,int b){a+=b;if(a>=mod)a-=mod;}

void dec(int &a,int b){a-=b;if(a<0)a+=mod;}



void init(int lim=5000){

    for(int i=0;i<=lim;i++){

        C[i][0]=1;

        for(int j=1;j<=i;j++) C[i][j]=C[i-1][j],inc(C[i][j],C[i-1][j-1]);

    }

}



bool cmp(pii a,pii b){

    if(a.fi==b.fi) return a.se<b.se;

    return a.fi>b.fi;

}



int binom(int n,int m){

    if(n<m||m<0) return 0;

    return C[n][m];

}



signed main(){

    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);

    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);

    pw[0]=1;

    for(int i=1;i<maxn;i++) pw[i]=pw[i-1]*2%mod;

    read(test),read(T);

    init();

    while(T--){

        read(n),read(m);

        for(int i=1;i<=n;i++) read(a[i].fi),a[i].se=i;

        std::sort(a+1,a+n+1,cmp);

        int ans=0;

        // for(int i=1;i<=n;i++) debug("%lld ",a[i].fi);

        // debug("\n");

        for(int i=1;i<=n;i++){

            int k=m-2-(i-1),sum=0;

            s[i]=0;

            for(int j=i+1;j<=n;j++){

                s[j]=s[j-1];

                if(a[j].fi*2<=a[i].fi||(a[j].fi*2==a[i].fi&&a[j].se>a[i].se)){

                    val[j]=0;

                    continue;

                }

                val[j]=binom(j-2,k);

                inc(sum,val[j]),inc(s[j],val[j]);

                // int num=j-i-1;

                // for(int k=1;k<i;k++) if(a[k].fi)

                if(a[j].fi*2>a[i].fi&&a[j].fi<a[i].fi&&j-2>=k&&k>=0) inc(ans,binom(j-2,k));//,debug("i=%lld j=%lld\n",i,j);

                // if(i==1&&j==2) debug("val=%lld\n",val[j]);

            }

            int z=n;

            for(int j=i+1;j<=n;j++){

                if(a[j].fi*2>=a[i].fi) continue;

                while(z>i&&a[z].fi+a[j].fi<a[i].fi) z--;

                // debug("i=%lld j=%lld z=%lld %lld %lld\n",i,j,z,a[z].fi+a[j].fi,a[i].fi);

                if(z+1<=j-1)inc(ans,(s[j-1]-s[z]+mod)*pw[n-j]%mod);

                // for(int k=i+1;k<j;k++) if(a[k].fi+a[j].fi<a[i].fi) inc(ans,val[k]*pw[n-j]%mod);

            }

        }

        println((pw[n]-ans+mod)%mod);

    }

    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);

}

/*

0 1

5 5

483903342 335678433 241951671 241951671 251607302



0 1

5 2

314776864 314776864 569094884 254318020 284547442

*/