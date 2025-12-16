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
int T,n,m,K,Q,a[N],b[N];
ll f[N];
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.ans","w",stdout);
    int i,j,k,l,r,x,y,z;
    cin>>n>>m;
    for(i=1;i<=m+1;++i)f[i]=1e18;
    for(i=1;i<=n;++i){
        cin>>x>>y;
        for(l=m-1;~l;--l){
            for(r=l+1,k=0;r<=m;++r){
                k+=(r-l)&1?x:y;
                f[r]=min(f[r],f[l]+k);
            }
        }
    }
    for(i=m;;--i)
        if(f[i]<=m){
            printf("%d\n",i);
            exit(0);
        }assert(0);
    return 0;
}