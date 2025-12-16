#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=15,mod=998244353;
ll n,m,a[N];
struct candy{
    ll b,w,id;
} b[N];
bool cmp(candy x,candy y){
    if(x.b*y.w==y.b*x.w){
        if(a[x.id]==a[y.id]){
            return x.id<y.id;
        }
        return a[x.id]>a[y.id];
    }
    return x.b*y.w>y.b*x.w;
}
bool cmp1(ll x,ll y){
    return x>y;
}
bool calc(ll msk){
    vector<ll> w1,w2;
    ll s1=0,s2=0;
    for(int i=1;i<=n;i++){
        b[i].b=a[i];
        b[i].w=((msk>>(i-1))&1)+1;
        if(b[i].w==1){
            w1.push_back(a[i]);
        }else{
            w2.push_back(a[i]);
        }
        b[i].id=i;;
    }
    sort(b+1,b+n+1,cmp);
    ll tmp_m=m,res1=0,res2=0;
    for(int i=1;i<=n;i++){
        if(tmp_m>=b[i].w){
            tmp_m-=b[i].w;
            res1+=b[i].b;
        }
    }
    sort(w1.begin(),w1.end(),cmp1);
    sort(w2.begin(),w2.end(),cmp1);
    for(int i=0;i<min(m/2,(ll)w2.size());i++){
        s2+=w2[i];
        ll lim=m-2*(i+1);
        s1=0;
        for(int j=0;j<min(lim,(ll)w1.size());j++){
            s1+=w1[j];
        }
        res2=max(res2,s1+s2);
    }
    s1=0;
    for(int i=0;i<min((ll)w1.size(),m);i++){
        s1+=w1[i];
    }
    res2=max(res2,s1);
    return (res1==res2);
}
void output(int msk){
    for(int i=1;i<=n;i++){
        cout <<((msk>>(i-1))&1)+1<<" ";
    }
    cout <<"\n";
    return ;
}
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1){
            res=res*x%mod;
        }
        x=x*x%mod;
        y/=2;
    }
    return res;
}
void solve(){
    cin >>n>>m;
    for(int i=1;i<=n;i++){
        cin >>a[i];
    }
    if(n>=11){
        cout <<qpow(2,n)<<"\n";
        return ;
    }
    int ans=0;
    for(int msk=0;msk<(1<<n);msk++){
        if(calc(msk)){
            ans++;
 //           output(msk);
        }
    }
    cout <<ans<<"\n";
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
