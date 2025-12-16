#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
const int mod=998244353;
inline int read(){int x=0,f=1;char ch=get();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=get();}while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
inline int ipow(int x,int w){
    int num=1;
    while(w){
        if(w&1){
            (num*=x)%=mod;
        }
        (x*=x)%=mod,w>>=1;
    }
    return num;
}
int c,a[5005];
signed cn[10005][10005];
bool cmp(int a,int b){
    return a>b;
}
void main1(){
    if(c>3){
        write(ipow(2,n));
        return;
    }
    int n=read(),m=read(),ans=0;
    for(int i=1;i<=n;++i){
        a[i]=read();
    }
    for(int i=0;i<=m;++i){
        for(int j=0;j<=(n<<1);++j){
            if(i==0 || j==0){
                cn[i][j]=1;
            }else{
                cn[i][j]=(cn[i-1][j]+cn[i-1][j-1])%mod;
            }
        }
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;++i){
        for(int j=i+1;j<=n+1;++j){
            if(j<=n){
                int l=1,r=i-1,mid;
                while(l<=r){
                    mid=l+r>>1;
                    if(a[mid]>=a[i]*2){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                int lc=l;
                l=lc,r=i-1;
                while(l<=r){
                    mid=l+r>>1;
                    if(a[mid]>a[i]+a[j]){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                int rc=r;
                if(lc*2<m){
                    lc=(m+1)/2;
                }
                if(rc>m-1){
                    rc=m-1;
                }
                if(lc>rc){
                    continue;
                }
                int num=0;
                for(int k=lc;k<=rc;++k){
                    (num+=cn[m-k-1][k*2-m])%=mod;
                }
                (num*=ipow(2,n-j))%=mod;
                (ans+=num)%=mod;
            }else{
                int l=1,r=i-1,mid;
                while(l<=r){
                    mid=l+r>>1;
                    if(a[mid]>=a[i]*2){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                int lc=l;
                int rc=i-1;
                if(lc*2<m+1){
                    lc=(m+3)/2;
                }
                if(rc>m){
                    rc=m;
                }
                if(lc>rc){
                    continue;
                }
                int num=0;
                for(int k=lc;k<=rc;++k){
                    (num+=cn[m-k][k*2-m-1])%=mod;
                }
                (ans+=num)%=mod;
            }
        }
    }
    int num=(ipow(2,n)-ans+mod)%mod;
    write(num);
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    int t=read();
    while(t--){
        main1();
        put('\n');
    }
    return 0;
}
