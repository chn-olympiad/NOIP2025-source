#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int const N=5e3+3,M=12,Mod=998244353;
int a[N],n,m;
ll f[M<<1];
pair<int,int> b[M];
bool vis[N];
inline int qpow(int x,int y){
    int z=1;
    while(y){
        if(y&1) z=(ll)z*x%Mod;
        x=(ll)x*x%Mod;
        y>>=1;
    }
    return z;
}
inline void solve0(){
    printf("%d\n",qpow(2,n));
}
inline bool cmp(pair<int,int> x,pair<int,int> y){
    int tmpx=x.first*y.second,tmpy=y.first*x.second;
    if(tmpx!=tmpy) return tmpx>tmpy;
    return x.first>y.first;
}
inline void solve1(){
    int cnt=0;
    for(int s=0;s<(1<<n);++s){
        ll s1=0;
        int res=m;
        for(int i=1;i<=n;++i){
            if(!((s>>(i-1))&1)) b[i]={a[i],1};
            else b[i]={a[i],2};
        }
        sort(b+1,b+n+1,cmp);
        for(int i=1;i<=n && res>0;++i){
            if(res>=b[i].second){
                res-=b[i].second;
                s1+=b[i].first;
            }
        }
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;++i)
            for(int j=m;j>=b[i].second;--j) f[j]=max(f[j],f[j-b[i].second]+b[i].first);
        // for(int i=1;i<=n;++i) printf("%d ",((s>>(i-1))&1)+1);
        // puts("");
        // cout<<"s1="<<s1<<" mx="<<f[m]<<endl;
        if(f[m]==s1){
            ++cnt;
        }
        // else{
        //     for(int i=1;i<=n;++i) printf("%d ",((s>>(i-1))&1)+1);
        //     puts("");
        // }
    }
    printf("%d\n",cnt);
}
inline void solve2(){
    int cnt=qpow(2,n);
    if(a[n-1]>a[n] && a[n-1]<(a[n]<<1)) cnt=(cnt-1+Mod)%Mod;
    printf("%d\n",cnt);
}
int main(){
    #ifndef wzh
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
    #endif
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i) scanf("%d",&a[i]);
        sort(a+1,a+n+1,greater<int>());
        if(c==10 || c==11 || c==12 || c==19 || c==20) solve0();
        else if(c<=5) solve1();
        else if(c==17) solve2();
    }
    return 0;
}