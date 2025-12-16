#include<bits/stdc++.h>
#define FILE(str) freopen(str".in","r",stdin),freopen(str".out","w",stdout)
#define int long long
const int MAXN=5005,mod=998244353;
int n,m;
struct node{
    int num,id;
    bool operator < (const node &o)const{return num==o.num?id<o.id:num>o.num;}
}a[MAXN];
int C[MAXN][MAXN],fac[MAXN];
inline int ef(int i){
    int l=1,r=n;
    int ans(0);
    while(l<=r){
        int mid=l+r>>1;
        node ret=a[mid];ret.num*=2;
        if(ret<a[i]) ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int q[MAXN<<1],head,tail;
inline void solve(){
    scanf("%lld%lld",&n,&m);    
    for(int i=1;i<=n;i++) scanf("%lld",&a[i].num),a[i].id=i;
    std::sort(a+1,a+n+1);
    if(n<=10){
        std::reverse(a+1,a+n+1);
        int ans(0);
        for(int s=0;s<(1<<n);s++){
            head=5000,tail=5000-1;
            for(int i=0;i<n;i++){
                if((s>>i)&1) q[++tail]=i+1;
                else q[--head]=i+1;
            }
            int sum(0),l=head-1,r=tail+1,M=m;
            while(r>=5000&&m>=2) sum+=a[q[--r]].num,m-=2;            
            while(l+1<5000&&m) sum+=a[q[++l]].num,m-=1;
            int maxn=sum;
            while(l<5000&&r<=tail){
                sum-=a[q[r++]].num;
                if(l+1<5000) sum+=a[q[++l]].num;
                if(l+1<5000) sum+=a[q[++l]].num;
                maxn=std::max(maxn,sum);
            }
            m=M;
            int ret=0;
            while(head<5000&&tail>=5000&&m){
                node c=a[q[head]];c.num*=2;
                if(m<2){ret+=a[q[head++]].num,m-=1;continue;}
                if(a[q[tail]]<c&&m>=2) ret+=a[q[tail--]].num,m-=2;
                else ret+=a[q[head++]].num,m-=1;
            }
            while(head<5000&&m) ret+=a[q[head++]].num,m-=1;
            while(tail>=5000&&m>=2) ret+=a[q[tail--]].num,m-=2;
            if(maxn==ret) ++ans;
            m=M;
        }
        printf("%lld\n",ans);
        return;
    }
    int ans(0);
    for(int i=1;i<=m;i++){
        int pos=ef(i);
        ans=(ans+fac[i-1]*fac[n-pos]%mod)%mod;
    }
    printf("%lld\n",ans);
}
signed main(){
    FILE("sale");
    n=5000;
    C[0][0]=1;
    for(int i=1;i<=n;i++){
        C[i][0]=1;
        for(int j=1;j<=n;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*2ll%mod;
    int c,T;scanf("%lld%lld",&c,&T);
    while(T--) solve();
}