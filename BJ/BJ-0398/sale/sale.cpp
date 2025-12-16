#include<bits/stdc++.h>
#define For(i,j,k) for(int i=j;i<=k;++i)
#define Rof(i,j,k) for(int i=j;i>=k;--i)
#define eb emplace_back
using namespace std;
using ll=long long;
using db=double;
using vi=vector<int>;
const int N=5e3+10;
const int mod=998244353;
int c,t,n,m,a[N];
ll inv[N],fac[N],ivf[N];
ll f[25],v[15],w[15];
void init(){
    inv[0]=inv[1]=1;
    fac[0]=1,ivf[0]=ivf[1]=1;
    For(i,2,N-10){inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;}
    For(i,1,N-10){fac[i]=fac[i-1]*i%mod;}
    For(i,2,N-10){ivf[i]=ivf[i-1]*inv[i]%mod;}
}
ll C(int n,int m){
    if(m>n){return 0;}
    return fac[n]*ivf[n-m]%mod*ivf[m]%mod;
}
struct node{
    double v;
    int ov,id;
    int cst;
}b[15];
bool cmp(node n1,node n2){
    if(n1.v==n2.v){
        if(n1.ov==n2.ov){return n1.id<n2.id;}
        return n1.ov>n2.ov;
    }
    return n1.v>n2.v;
}
void work1(){
    ll ans=0;
    For(st,0,(1<<n)-1){
        For(i,1,n){
            if((st>>(i-1))&1){w[i]=1;}
            else{w[i]=2;}
        }
        For(i,1,n){v[i]=a[i];}
        For(i,0,m){f[i]=0;}
        For(i,1,n){
            Rof(j,m,w[i]){
                f[j]=max(f[j],f[j-w[i]]+v[i]);
            }
        }
        // cout<<"DE:"<<endl;
        For(i,1,n){b[i]={1.0*v[i]/w[i],(int)v[i],i,(int)w[i]};}
        sort(b+1,b+1+n,cmp);
        // cout<<"W:";
        // For(i,1,n){cout<<w[i]<<' ';}cout<<'\n';
        // cout<<"V:";
        // For(i,1,n){cout<<v[i]<<' ';}cout<<'\n';
        // cout<<"B:";
        // For(i,1,n){cout<<b[i].v<<' '<<b[i].ov<<' '<<b[i].id<<' '<<b[i].cst<<'\n';}
        // cout<<"TRUE"<<f[m]<<'\n';
        ll gt=0;
        int tm=m;
        For(i,1,n){
            if(b[i].cst<=tm){
                tm-=b[i].cst;
                gt+=b[i].ov;
            }
        }
        if(gt==f[m]){ans++;}
    }
    cout<<ans<<'\n';
}
void work2(){
    init();
    // cout<<"DE"<<C(4,0)<<'\n';
    ll ans=1;
    For(i,1,n){ans=ans*2ll%mod;}
    int mx=0;
    int cnt=0,cnt2=0;
    For(i,1,n){if(a[i]>mx){mx=a[i];}}
    For(i,1,n){cnt+=(a[i]==mx);}
    For(i,1,n){
        if(a[i]==mx){continue;}
        if(a[i]*2ll<=mx){cnt2++;}
    }
    if(cnt2<2){cout<<ans<<'\n';}
    else{
        ll rc=0;
        // For(i,1,cnt2-2){rc=rc*2ll%mod;}
        // rc=rc*cnt%mod;
        // ll t1=1ll*cnt2*(cnt2-1)/2;
        // rc=rc*t1%mod;
        // ans=(ans-rc+mod)%mod;
        int cnt3=0;
        For(i,1,n){
            For(j,1,n){
                if(i==j){continue;}
                if(a[i]*2ll>mx||a[j]*2ll>mx){continue;}
                if((1ll*a[i]+a[j])*2ll>mx){
                    cnt3++;
                }
            }
        }
        int xx=1;
        For(i,0,cnt2-2){
            rc=(rc+xx*cnt%mod*C(cnt2,i)%mod*cnt3%mod)%mod;
        }
        cout<<(ans-rc+mod)%mod<<'\n';
    }
}
void work3(){

}
void work4(){

}
void work5(){

}
void work6(){
    ll ans=1;
    For(i,1,n){ans=2ll*ans%mod;}
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        For(i,1,n){cin>>a[i];}
        if(c>=1&&c<=5){work1();}
        if(c>=7&&c<=9){work2();}
        if(c>=14&&c<=15){work2();}
        if(c==16){work6();}
        if(c==17){work5();}
        if(c==18){work6();}
    }
    return 0;
}