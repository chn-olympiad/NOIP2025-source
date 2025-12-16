#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void rd(int &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
void rdl(ll &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
const int N=5005;
const ll mod=998244353;
int id,T,n,m,a[N],r[N];
ll act[N],C[N][N],ans;
bool cmp(int x,int y){
    return x>y;
}
ll c(int x,int y){
    if(x<0||y<0)return 0;
    return C[x][y];
}
ll qq(int x){
    if(x==-1)return 1;
    return act[x];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    rd(id);rd(T);C[0][0]=1;
    for(int i(1);i<=5000;++i){C[i][0]=1;
        for(int j(1);j<=i;++j)(C[i][j]=C[i-1][j]+C[i-1][j-1])%=mod;
    }
    while(T--){
        rd(n);rd(m);act[0]=1;
        for(int i(1);i<=n;++i)rd(a[i]),act[i]=act[i-1]*2%mod;
        ans=act[n];
        if(m<=1){
            printf("%lld\n",ans);continue;
        }sort(a+1,a+n+1,cmp);a[n+1]=0;r[n]=n+1;
        for(int i(n-1);i;--i){
            r[i]=r[i+1];
            while(a[i]>=a[r[i]]*2)--r[i];
        }
        for(int i(n);i;--i){
            for(int j(n+1);j>i;--j){
                for(int k(1);a[k]>a[i]+a[j];++k){
                    if(a[k]>=a[i]*2)continue;
                    for(int u(0);u<k;++u){
                        ans+=mod-(C[k-1][u]*c(i-k-1,m+u-k*2)%mod*qq(n-max(r[k],j+1)+1)%mod);
                    }
                }
            }ans%=mod;
        }printf("%lld\n",ans);
    }
    return 0;
}