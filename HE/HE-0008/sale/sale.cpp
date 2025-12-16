#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005;
const int mod=998244353;
int T;
int n,m;
pair<int,int> a[N];
ll jc[N],ny[N];
ll er[N];
ll ksm(ll x,int y=mod-2){
    ll an=1;
    while(y){
        if(y&1)an=an*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return an;
}
void init(){
    const int lm=5000;
    jc[0]=1;
    for(int i=1;i<=lm;++i)jc[i]=jc[i-1]*i%mod;
    ny[lm]=ksm(jc[lm]);
    for(int i=lm;i;--i)ny[i-1]=ny[i]*i%mod;
    er[0]=1;
    for(int i=1;i<=lm;++i)er[i]=er[i-1]*2%mod;
}
ll C(int x,int y){
    if(x<y||y<0)return 0;
    return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
bool op(int x,int y){
    if(a[x].first*2!=a[y].first)return a[x].first*2>a[y].first;
    return 0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    cin>>T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            cin>>a[i].first;
            a[i].second=-i;
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;++i)a[i].second*=-1;
        ll ans=0;
        for(int i=1;i<=n;++i){
            int cnA=n-i,cnB=0,cnC=i-1;
            int cnAA=n-i;
            for(int j=i-1;j;--j){
                if(a[i].first==a[j].first)++cnAA;
                if(op(j,i)){
                    ++cnB;
                    --cnC;
                }
                else break;
            }
            if(cnA>=m)continue;
            //cout<<i<<' '<<cnA<<' '<<cnB<<' '<<cnC<<'\n';
            ans=(ans+(C(cnA+cnB,m-1-cnA)-C(cnAA,m-1-cnA)+mod))%mod;
            //cout<<ans<<' ';
            int no=cnC+1;
            for(int j=cnC;j;--j){
                while(no<i&&a[j].first+a[no].first<a[i].first)++no;
                ans=(ans+(C(cnA+cnB,m-1-cnA)-C(cnA+(i-no),m-1-cnA)+mod)%mod*er[j-1])%mod;
            }
            //cout<<ans<<'\n';
        }//cout<<'\n';
        cout<<(er[n]-ans+mod)%mod<<'\n';
    }
    return 0;
}
/*
g++ -o sale sale.cpp -O2 -std=c++14 -static && time ./sale
*/
