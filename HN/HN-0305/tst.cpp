#include<bits/stdc++.h>
#define cln cerr<<"Line:   "<<__LINE__<<"   "
#define all(x) x.begin(),x.end()
#define pct __builtin_popcountll
#define ctz __builtin_ctzll
using namespace std;
using ll=long long;
using ul=unsigned long long;
using LL=__int128_t;
using vt=vector<int>;
const int N=(1<<20)+100,M=998244353;
void add(int &x,int y){if((x+=y)>=M)x-=M;}
void del(int &x,int y){if((x-=y)<0)x+=M;}
void add(int &x,ll y,int z){x=(y*z+x)%M;}
void del(int &x,ll y,int z){if((x-=y*z%M)<0)x+=M;}
template<typename T1,typename T2>
void ckmx(T1 &x,T2 y){if(x<y)x=y;}
template<typename T1,typename T2>
void ckmn(T1 &x,T2 y){if(x>y)x=y;}
int T,n,m,K,Q,a[N],b[N];
ul d[2005][2005];
mt19937_64 rg(41719);
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);
    int i,j,k,l,r,x,y,z;
    n=2000;
    for(i=1;i<=n;++i)
        for(j=1;j<=n;++j)
            d[i][j]=rg();
    for(k=1;k<=n;++k)
        for(i=1;i<=n;++i)
            for(j=1;j<=n;++j)
                d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
    printf("%llu\n",d[1][n]);
    return 0;
}