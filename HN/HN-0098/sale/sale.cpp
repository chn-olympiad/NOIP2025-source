#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
int INF=5e8;
int c,B,t,n,m,ans;
int fac[N],invf[N],inv[N],er[N];
struct node{
    int val,id;
}a[N];
int qpow(int x,int mi){
    int res=1;
    while(mi){
        if(mi%2) res=res*x%mod;
        x=x*x%mod;
        mi/=2;
    }
    return res;
}
void pre(){
    inv[0]=inv[1]=1;
    fac[0]=fac[1]=1;
    invf[0]=invf[1]=1;
    for(int i=2;i<N;i++){
        inv[i]=inv[mod%i]*(mod-mod/i)%mod;
        fac[i]=fac[i-1]*i%mod;
        invf[i]=invf[i-1]*inv[i]%mod;
    }
    return;
}
int C(int x,int y){
    if(y>x) return 0;
    return fac[x]*invf[y]%mod*invf[x-y]%mod;
}
bool cmp(node x,node y){
    if(x.val!=y.val) return x.val>y.val;
    else return x.id<y.id;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    pre();
    er[0]=1;er[1]=2;
    for(int i=2;i<N;i++) er[i]=er[i-1]*2%mod;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i].val,a[i].id=i;
            if(a[i].val<=INF) B=1;
        }
        sort(a+1,a+n+1,cmp);

        if(a[1].val==a[n].val){
            cout<<er[n]<<"\n";
            continue;
        }

        int l=0;
        for(int i=1;i<=n;i++){
            while(a[l+1].val>=a[i].val*2&&l<i) l++;
            for(int j=0;j<=l;j++){
                int op=j*2+(l-j)*1,f=C(l,j);
                if(op>m-2) break;

                int now=m-op-2;
                int num=i-l-1;

                if(num<now+1) continue;
                for(int k=1;k<=now+1;k++){
                    int ww=i;
                    for(int yp=i+1;yp<=n;yp++)
                        if(a[yp].val*2>a[l+k].val) ww=yp;
                    ans=(ans+(f*C(num-k,now-(k-1))%mod*er[n-ww]%mod))%mod;
                    
                }
            }
        }
        int now=(er[n]-ans+mod)%mod;
        cout<<now<<"\n";

        B=0;
        for(int i=1;i<=n;i++) a[i].val=a[i].id=0;
    }
    return 0;
}