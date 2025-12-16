#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll x=0, f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline void write(ll x){
    if(x==0){
        putchar('0');
        putchar('\n');
        return;
    }
    if(x<0){
        putchar('-');
        x=-x;
    }
    int cnt=0;
    char F[200];
    while(x>0){
        F[cnt++]=x%10+'0';
        x/=10;
    }
    while(cnt>0){
        putchar(F[--cnt]);
    }
    putchar('\n');
    return;
}
const ll mod=998244353;
bool A;
ll c, t, n, m, a[5050], sum, ans, f[5050][5050];
ll nk(ll n, ll k){
    ll res=1;
    while(k>0){
        if(k&1) res=res*n%mod;
        n=n*n%mod;
        k>>=1;
    }
    return res;
}
ll C(ll n, ll k){
	if(k>n) return 0;
    if(k==0) return (f[n][k]=1);
    if(f[n][k]!=0) return f[n][k];
    if(f[n][n-k]!=0) return f[n][n-k];
    return (f[n][k]=C(n,k-1)*(n-k+1)%mod*(nk(k,mod-2))%mod);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    t=read();
    while(t--){
        n=read();
        m=read();
        A=1;
        ans=1;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(a[i]!=a[1]) A=0;
            ans=ans*2%mod;
        }
        if(A){
            write(ans);
        }
        //else if(m==2){
        //    ;
        //}
        else{
            if(m%2){
                for(int i=2;i<=m;i+=2){
                    for(int j=0;j<i;j++){
                        ll x=(m-j)/2+j;
                        if(j%2){
                            sum=(sum+C(n-x,i-j)*C(x,j)%mod)%mod;
                        }
                        else{
                            sum=(sum+C(n-x-1,i-j)*C(x,j)%mod)%mod;
                        }
                    }
                }
            }
            else{
                for(int i=2;i<=m;i+=2){
                    for(int j=0;j<i;j++){
                        ll x=(m-j)/2+j;
                        if(j%2){
                            sum=(sum+C(n-x-1,i-j))%mod;
                        }
                        else{
                            sum=(sum+C(n-x,i-j))%mod;
                        }
                    }
                }
            }
            ans-=sum;
            if(ans<0) ans+=mod;
            write(ans);
        }
    }
    return 0;
}
