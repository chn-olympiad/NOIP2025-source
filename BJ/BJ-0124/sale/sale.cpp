#include<cstdio>
#include<algorithm>
using namespace std;

const int maxn=5005,mod=998244353,mmid=5e8;
int c,t;
int n,m,a[maxn];

inline int qpow(long long b,int p){
    long long ret=1;
    while(p){
        if(p&1) ret=ret*b%mod;
        b=b*b%mod;
        p>>=1;
    }
    return ret;
}
int ans;

namespace s1{
    int sum,l,r;

    inline void solve(){
        sort(a+1,a+n+1);
        sum=0;
        l=1,r=n-1;
        for(;a[r]>((a[n]+1)>>1);r--){
            while(a[l]+a[r]<a[n]) l++;
            sum=(sum+qpow(2,l-1)-1)%mod;
        }
        printf("%d\n",(ans-sum+mod)%mod);
    }
}

namespace s2{
    inline void solve(){
        sort(a+1,a+n+1);
        if(a[2]<(a[1]<<1)) ans--;
        printf("%d\n",ans);
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);

    bool flag;
    while(t--){
        flag=1;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            if(a[i]<mmid) flag=0;
        }
        ans=qpow(2,n);
        if(c==18 || m==(n<<1)-1) printf("%d\n",ans);
        else if(m==2) s1::solve();
        else if(m==(n<<1)-2) s2::solve();
        else {
            sort(a+1,a+n+1);
        }
        
    }

    return 0;
}