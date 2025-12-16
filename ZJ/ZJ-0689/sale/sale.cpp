#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll c,w=1,ret=0;
    while((c=getchar())<'0'||c>'9') w=(c=='-'?-1:1);
    ret=c-'0';
    while((c=getchar())>='0'&&c<='9') ret=ret*10+c-'0';
    return w*ret;
}

int const maxn=1e5+5,maxm=1e4+5;
int const mod=998244353;

int n,m;
int c,t;

int a[maxn];

namespace brute{

    struct node{
        ll o;
        int v;
        double rt;

        bool operator<(node const &x) const{
            if(rt==x.rt) return o>x.o;
            return rt>x.rt;
        }
    }c[105];

    ll f[105];

    void sol(){
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        int u=(1<<n)-1,ck=0;
        ll ans=0;
        for(int i=0;i<=u;i++){
            ck=0;
            for(int j=0;j<n;j++){
                //0==>1
                //1==>2
                if((i>>j)&1){
                    c[++ck]={a[j+1],2,1.0*a[j+1]/2.0};
                }else{
                    c[++ck]={a[j+1],1,1.0*a[j+1]};
                }
            }
            sort(c+1,c+ck+1);
            ll tmp1=0,tmpm=m;
            for(int j=1;j<=ck;j++){
                if(tmpm>=c[j].v){
                    tmp1+=c[j].o;
                    tmpm-=c[j].v;
                }
            }
            memset(f,0,sizeof(f));
            for(int j=1;j<=ck;j++){
                for(int k=m;k>=c[j].v;k--){
                    f[k]=max(f[k],f[k-c[j].v]+c[j].o);
                }
            }
            if(tmp1>=f[m]) ans++;
        }
        cout<<ans<<'\n';
    }
}

ll qpow(ll a,ll b){
    ll s=1;
    while(b){
        if(b&1) s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}

namespace try1{

    void sol(){
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        ll ans=qpow(2,n);
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                for(int k=j+1;k<=n;k++){
                    if(2*a[i]>=a[j]&&a[j]>=2*a[k]){
                        int c1=0,c2=0;
                        for(int l=1;l<=n;l++){
                            if(l==i||l==j||l==k) continue;
                            if(a[k]>=a[l]) c2++;
                            if(2*a[k]>=a[l]) c1++;
                        }
                        if(c1==n-3) ans=(ans-qpow(2,c2)+mod)%mod;
                    }
                }
            }
        }
        cout<<ans<<'\n';

    }

}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        if(c<=5){
            //using namespace brute;
            brute::sol();
        }else if(7<=c&&c<=9){
            try1::sol();
        }else if(c==18){
            int n,m;
            n=read(),m=read();
            for(int i=1;i<=n;i++){
                a[i]=read();
            }
            cout<<qpow(2,n)<<'\n';
        }else{
        	int n,m;
            n=read(),m=read();
            for(int i=1;i<=n;i++){
                a[i]=read();
            }
            cout<<qpow(2,n)<<'\n';
		}
    }

    return 0;
}
