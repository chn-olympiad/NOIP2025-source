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
int T,n,m,K,Q,L,R;
ll a[N],b[N];
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.ans","w",stdout);
    int i,j,k,l,r,x,y,z;
    cin>>n;
    for(x=1;x<=n;++x)cin>>a[x];
    for(cin>>T;T--;){
        cin>>L>>R;
        for(x=1;x<=n;++x)b[x]=-1e18;
        for(l=1;l<=n;++l){
            for(r=l;r<=n;++r)
                if((r-l+1)>=L&&(r-l+1)<=R){
                    ll v=0;
                    for(i=l;i<=r;++i)v+=a[i];
                    for(i=l;i<=r;++i)b[i]=max(b[i],v);
                }
        }
        ul ans=0;
        for(x=1;x<=n;++x)ans^=ul(b[x])*x;
        printf("%llu\n",ans);
    }
    return 0;
}