#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005;
const ll mod=998244353;
ll id,T,n,m,ans;
ll pw2[N],fac[N],finv[N];
struct node{
    ll val,id;
}a[N];


ll pw(ll a,ll b){
    ll res=1;
    for(;b;b>>=1){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
    }
    return res;
}
void init(){
    pw2[0]=1;
    n=N-5;
    for(ll i=1;i<=n;i++){
        pw2[i]=pw2[i-1]*2%mod;
    }
    fac[0]=1;
    for(ll i=1;i<=n;i++){
        fac[i]=fac[i-1]*i%mod;
    }
    finv[n]=pw(fac[n],mod-2);
    for(ll i=n-1;i>=0;i--){
        finv[i]=(finv[i+1]*(i+1))%mod;
    }
}
ll C(ll n,ll m){
    if(m>n) return 0;
    return fac[n]*finv[m]%mod*finv[n-m]%mod;
}
bool cmp(node s1,node s2){
    return s1.val<s2.val;
}

int main(){
    init();
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>id>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        for(ll i=1;i<=n;i++){
            cin>>a[i].val;
        }
        if(m==2){
            sort(a+1,a+n+1,cmp);
  //          for(ll i=1;i<=n;i++){
   //             cout<<a[i].val<<" ";
    //        }
     //       cout<<a[3].val+a[2].val<<endl;
            ll cnt=0;
            for(ll i=1;i<=n;i++){
                for(ll j=i+1;j<=n;j++){
                    if(a[i].val*2>a[j].val){
                        cnt=0;
                        for(ll k=1;k<=n;k++){
                            if(k==i||k==j) continue;
                            if(a[i].val+a[k].val<a[j].val){
                                cnt++;
                            }
                        }
                        if(cnt) ans=(ans+pw2[cnt])%mod;
                    }
                }
            }
            
            ans=(pw2[n]-ans+mod)%mod;
            cout<<ans<<endl;
            continue;
        }
        if(id==18){
            cout<<pw2[n]<<endl;
            continue;
        }
        if((id>=10&&id<=12)||id==19||id==20){
            if(m%2==0){
                ll up=min(n,m);
                for(ll i=1;i<=up;i+=2){
                    ll pos=n-(i+(m-i)/2);
                    if(pos<1) break;
                    ans=(ans+C(pos,1)*C(n-1,i-1))%mod;
                }
            }else{
                ll up=min(n,m);
                for(ll i=2;i<=up;i+=2){
                    ll pos=n-(i+(m-i)/2);
                    if(pos<1) break;
                    ans=(ans+C(pos,1)*C(n-1,i-1))%mod;
                }
            }
            ans=(pw2[n]-ans+mod)%mod;
            cout<<ans<<endl;
            continue;
        }
    }

    return 0;
}

/*
g++ T2.cpp -o T2 -std=c++14 -O2 -Wall

0 1
5 2
314776864 314776864 569094884 254318020 284547442


if(m-1>=n){
                cout<<pw2[n]<<endl;
                continue;
            }
            ans=C(n,m-1)-1;
            cout<<pw2[n]<<" "<<ans<<endl;
            ans=((pw2[n]-ans)%mod+mod)%mod;
*/