#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ld double
#define PII pair<int,int>
#define ull unsigned long long
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define cl(f,x) memset(f,x,sizeof(f))
#define popcount(x) __builtin_popcount(x)
#define lg(x) (31-__builtin_clz(x))
using namespace std;
void file_IO() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=5e3+5;;
int a[N],p[N],q[N];
bool used[N];
void solve() {
    int n,m;
    scanf("%lld%lld",&n,&m);
    rep(i,1,n)
        scanf("%lld",&a[i]),a[i]<<=1;
    sort(a+1,a+n+1,greater<int>());
    int res=1;
    rep(i,1,n)
        res*=2;
    rep(S,0,(1<<n)-1) {
        rep(i,1,n)
            q[i]=(S>>(i-1))&1,p[i]=i;
        sort(p+1,p+n+1,[](const int &x,const int &y) {
            return a[x]/(1+q[x])>a[y]/(1+q[y])||(a[x]/(1+q[x])==a[y]/(1+q[y])&&x<y);
        });
        int t=m;
        rep(i,1,n) {
            if(t>=1+q[p[i]]) {
                t-=1+q[p[i]];
                used[p[i]]=true;
            } else
                used[p[i]]=false;
        }
        if(t) {
            bool flag=false;
            rep(i,1,n) {
                if(q[i]) {
                    rep(j,i+1,n) {
                        if(used[j]) {
                            flag=true;
                        }
                    }
                }
            }
            res-=flag;
            if(flag) {
                fprintf(stderr,"S = %d\n",S);
            }
        }
    }
    printf("%d\n",res);
}
bool M2;
// g++ baoli.cpp -std=c++14 -O2 -Wall -o baoli
signed main() {
    file_IO();
    int _,testcase=1;
    scanf("%lld%lld",&_,&testcase);
    while(testcase--)
        solve();
    fprintf(stderr,"used time = %d\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    fprintf(stderr,"used memory = %d\n",(signed)((&M2-&M1)/1024/1024));
    return 0;
}