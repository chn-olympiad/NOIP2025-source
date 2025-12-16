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
int T,n,Q;
ll m,K,S,a[N],ans;
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,j,k,l,r,x,y,z;
    cin>>n>>m;
    K=1e18;ll v;
    for(i=1;i<=n;++i){
        cin>>a[i]>>v;
        K=min(K,a[i]+v);
    }
    sort(a+1,a+n+1);
    ans=(m/K)*2;
    for(i=1;i<=n;++i){
        if((S+=a[i])>m)break;
        ans=max(ans,(m-S)/K*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}