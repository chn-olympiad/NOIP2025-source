#include<stdio.h>
#include<iostream>
#include<algorithm>
typedef unsigned int uint;
typedef unsigned long long ull;
constexpr uint mod{998244353};
constexpr uint power(uint x,uint y) {
    uint s{1};
    while(y!=0) {
        if(y&1) {
            s=ull(s)*x%mod;
        }
        x=ull(x)*x%mod;
        y>>=1;
    }
    return s;
}
constexpr uint plus(const uint &x,const uint &y) {
    if(x+y>=mod) {
        return x+y-mod;
    }
    return x+y;
}
constexpr uint minus(const uint &x,const uint &y) {
    if(x<y) {
        return x-y+mod;
    }
    return x-y;
}
constexpr uint &add(uint &x,const uint &y) {
    return x=plus(x,y);
}
constexpr uint &sub(uint &x,const uint &y) {
    return x=minus(x,y);
}
constexpr int N{5000};
uint pw2[N+5],fac[N+5],ifac[N+5];
void initialize() {
    pw2[0]=1;
    for(int i=1;i<=N;i++) {
        pw2[i]=plus(pw2[i-1],pw2[i-1]);
    }
    fac[0]=1;
    for(int i=1;i<=N;i++) {
        fac[i]=ull(fac[i-1])*i%mod;
    }
    ifac[N]=power(fac[N],mod-2);
    for(int i=N;i>=1;i--) {
        ifac[i-1]=ull(ifac[i])*i%mod;
    }
}
inline uint binom(const int &n,const int &m) {
    if(m<0||m>n) {
        return 0;
    }
    return ull(fac[n])*ifac[m]%mod*ifac[n-m]%mod;
}
struct candy {
    int x,w,id;
    constexpr bool operator<(const candy &x) const {
        if(this->x!=x.x) {
            return this->x>x.x;
        }
        if(this->w!=x.w) {
            return this->w>x.w;
        }
        return this->id<x.id;
    }
};
candy arr[(N<<1)+5];
int cur[N+5];
void solve() {
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) {
        int x;
        scanf("%d",&x);
        arr[i]={x<<1,1,i};
        arr[n+i]={x,2,i};
    }
    if(m<=1||m>=n<<1) {
        printf("%u\n",pw2[n]);
        return;
    }
    std::sort(arr+1,arr+(n<<1)+1);
    // for(int i=1;i<=n<<1;i++) {
    //     std::cerr<<i<<": "<<arr[i].x<<' '<<arr[i].w<<' '<<arr[i].id<<'\n';
    // }
    uint ans{0};
    int c1{0},c2{0};
    std::fill(cur+1,cur+n+1,0);
    for(int i=1;i<=n<<1;i++) {
        if(arr[i].w==2&&c2<=m-1&&m-1<=c1-1+(c2<<1)) {
            // std::cerr<<"i = "<<i<<'\n';
            int nc1{c1-1},nc2{c2},sum{0},rem{n-c1-c2};
            for(int j=i-1,j2=i+1;j>=1;j--) {
                if(arr[j].w==1&&arr[j].id!=arr[i].id) {
                    if(arr[j].x>>1>=arr[i].x) {
                        break;
                    }
                    while(j2<=n<<1&&(arr[j2].w==2||(arr[j].x>>1)+(arr[j2].x>>1)>=arr[i].x)) {
                        rem-=arr[j2++].w==1;
                    }
                    --(cur[arr[j].id]==1?nc1:nc2);
                    // std::cerr<<' '<<j<<' '<<j2<<": "<<nc1<<' '<<nc2<<' '<<sum<<' '<<rem<<", "<<ull(pw2[rem])*binom(nc1+nc2,m-2-sum-nc2)%mod<<'\n';
                    ans=(ans+ull(pw2[rem])*binom(nc1+nc2,m-2-sum-nc2))%mod;
                    sum+=cur[arr[j].id]==2?2:0;
                }
            }
        }
        c1+=arr[i].w==1?1:-1;
        c2+=arr[i].w==2?1:0;
        ++cur[arr[i].id];
    }
    ans=minus(pw2[n],ans);
    printf("%u\n",ans);
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    initialize();
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--) {
        solve();
    }
    return 0;
}