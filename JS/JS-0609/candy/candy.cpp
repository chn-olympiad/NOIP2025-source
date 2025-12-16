#include<bits/stdc++.h>
#define pb push_back
#define mpr make_pair
#define sz(x) (int)x.size()
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
inline ll read(){
    char ch;ll s=0,w=1;
    while((ch=getchar())<'0'||ch>'9')if(ch=='-')w=-1;
    while(ch>='0'&&ch<='9')s=(s<<1)+(s<<3)+(ch^48),ch=getchar();
    return s*w;
}
ll n,m;
bool cmp(pll a,pll b){
    ll la=a.first*a.second,lb=b.first*b.second;
    if(la!=lb) return la<lb;
    return a.second<b.second;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    vector<pll> p;
    for(int i=1;i<=n;i++){
        ll x=read(),y=read();
        p.push_back(mpr(x,2));
        p.push_back(mpr(x+y,1));
    }
    sort(p.begin(),p.end(),cmp);
    ll ans=0;
    for(int i=0;i<sz(p);i++){
        pll x=p[i];
        if(x.second==2){
            if(m-x.first>=0){
                m-=x.first;
                ans++;
            }else continue;
        }else{
            ans+=m/x.first*2;
            m=m-m/x.first*x.first;
        }
    }
    cout<<ans<<'\n';
    return 0;
}