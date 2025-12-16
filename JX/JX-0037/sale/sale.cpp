#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5002,mod=998244353;
ll qpow(ll a,int b){
    ll res=1;
    while(b){
        if(b%2) res=res*a%mod;
        a=a*a%mod,b/=2;
    }
    return res;
}
ll a[N],f[N],fac[N];
struct node{
    int x,y;
    bool operator<(const node&t)const{
        if(x*t.y!=t.x*y) return x*t.y>t.x*y;
        return y>t.y;
    }
}b[N];
ll C(int a,int b){
    return fac[a]*qpow(fac[a-b],mod-2)%mod*qpow(fac[b],mod-2)%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--){
        ll n,m;
        cin>>n>>m;
        fac[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            fac[i]=fac[i-1]*i%mod;
        }
        if(id<=5&&id>=1){
            int ans=0;
            for(int s=0;s<(1<<n);s++){
                for(int i=1;i<=n;i++){
                    b[i]={(int)a[i],((s>>(i-1))&1)+1};
                }
                sort(b+1,b+1+n);
                ll d=m,cnt=0,res=0;
                for(int i=1;i<=n;i++){
                    if(d>=b[i].y) cnt+=b[i].x,d-=b[i].y;
                }
                d=m;
                for(int i=0;i<=d;i++) f[i]=0;
                for(int i=1;i<=n;i++){
                    for(int j=d;j>=b[i].y;j--){
                        f[j]=max(f[j],f[j-b[i].y]+b[i].x);
                    }
                }
                for(int i=0;i<=d;i++) res=max(res,f[i]);
                ans+=(cnt==res);
            }
            cout<<ans<<'\n';
        }
        else if(id==16||id==18) cout<<qpow(2,n)<<'\n';
        else if((id>=10&&id<=12)||(id>=19&&id<=20)){
            ll ans=0;
            for(int i=0;i<=n;i++){
                if(m<=i) ans=(ans+C(n,i))%mod;
                else if((m-i)%2){
                    int p=(m-i)/2;
                    if(p>=n-i) ans=(ans+C(n,i))%mod;
                    else{
                        for(int j=0;j<=p;j++){
                            ans=(ans+C(i+j,i))%mod;
                            if(j) ans=(ans-C(i+j-1,i)+mod)%mod;
                        }
                    }
                }
            }
            cout<<ans<<'\n';
        }
    }  
    return 0;
}