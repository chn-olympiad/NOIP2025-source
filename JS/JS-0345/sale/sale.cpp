#include<bits/stdc++.h>
using namespace std;
const int N=5e3+15;
const long long mod=998244353;
int ct,t,n,m,a[N],w[N];
long long f[N];
struct node{
    int val,oval;
    double a;
}c[N];
bool cmpo(node x,node y){
    if(x.a==y.a) return x.val>y.val;
    return x.a>y.a;
}
long long quickpow(long long a,long long b){
    long long ans=1;
    a%=mod;
    while(b){
        if(b&1) ans=(ans*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return ans;
}
long long pack(){
    for(int i=1;i<=n;i++)
        for(int j=m;j>=w[i];j--)
           f[j]=max(f[j],f[j-w[i]]+a[i]);
    return f[m];
}
inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')  f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
bool cmp(int x,int y){
    return x<y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ct=read();
    t=read();
    while(t--){
        n=read(),m=read();
        bool flagA=true;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(i>1&&a[i]!=a[1]) flagA=false;
        }
        if(flagA){
            printf("%lld\n",quickpow(2,n));
            continue;
        }
        if(m==2){
            sort(a+1,a+n+1,cmp);
            long long ans=0;
            int l=1,r=n;
            int k=n;
            while(a[n]<a[k]*2) k--;
            while(l<r&&r>k){
                if(r==n){
                    ans=(ans+quickpow(2,n-1))%mod;
                    --r;
                    continue;
                }
                while(a[l]+a[r]<a[n]) ++l;
                if(l>=r) break;
                long long x=(quickpow(2,r-l)-1)*quickpow(2,l-1)%mod;
                ans=(ans+x)%mod;
                --r;
            }
            ans=(ans+quickpow(2,k))%mod;
            printf("%lld\n",ans);
        }else{
            long long ans=0;
            for(int i=0;i<=quickpow(2,n);i++){
                for(int j=1;j<=n;j++){
                    int k=i;
                    w[j]=(k&1)+1;
                    k>>=1;
                    c[j].a=(double)a[j]/(double)w[j];
                    c[j].val=w[j];
                    c[j].oval=a[j];
                }
                sort(c+1,c+n+1,cmpo);
                int k=m,t=1,st=0;
                while(k>0){
                    k-=c[t].val;
                    st+=c[t].oval;
                    t++;
                }
                if(pack()==st)
                    ans++;
            }
        }
    }
}
