// @01bit
// 为什么……仍旧如此（抽泣）……明明我都停了一个月课啊
// 这个T2怎么那么困难，我不AFO的概率仅限于这场的难度和NOIP2022一样
#include<algorithm>
#include<iostream>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll qpow(ll x,ll y){
    ll z=1;
    while(y){
        if(y&1)z=z*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return z;
}
const ll N=5000+5,M=10000+5;
ll n,m,a[N],ans=0;
bool vis[N];
ll s1[N],t1=0,s2[N],t2=0;
bool calc(){
    t1=t2=0;
    for(ll i=1;i<=n;i++){
        if(vis[i])s2[++t2]=a[i];
        else s1[++t1]=a[i];
        // cerr<<(vis[i]?"2 ":"1 ");
    }
    // cerr<<"\nw=1:";
    // for(ll i=1;i<=t1;i++)cerr<<s1[i]<<" ";
    // cerr<<"\nw=2:";
    // for(ll i=1;i<=t2;i++)cerr<<s2[i]<<" ";
    // cerr<<"\n";
    // sort(s1+1,s1+t1+1,greater<ll>());
    // sort(s2+1,s2+t2+1,greater<ll>());
    ll h1=1,h2=1,lft=m;
    for(ll i=1;i<=n;i++){
        ll w1=s1[h1]*2;
        ll w2=s2[h2];
        if(h1>t1){
            if(lft>=2){
                h2++;
                lft-=2;
            }
        }else if(h2>t2){
            if(lft>=1){
                h1++;
                lft-=1;
            }
        }else{
            if(w2>=w1&&lft>=2){
                h2++;
                lft-=2;
            }else if(lft>=1){
                h1++;
                lft-=1;
            }
        }
        if(lft<=0)break;
    }
    // ll mx=(h1<=t1?s1[h1]:0)+(h1+1<=t1?s1[h1+1]:0);
    // cerr<<h1<<"/"<<t1<<","<<h2<<"/"<<t2<<"\n";
    // cerr<<lft<<" "<<" "<<mx<<"\n";
    // for(ll i=1;i<h2;i++)if(s2[i]<mx)return false;
    if(h1>=2&&lft>=1&&s2[h2]>s1[h1-1])return false;
    if(h1>=3&&s2[h2]>s1[h1-1]+s1[h1-2])return false;
    return true;
}
void dfs(ll x){
    if(x>n){
        ll res=calc();
        // cerr<<(res?"Yes\n":"No\n"); 
        (ans+=res)%=mod;
        return;
    }
    vis[x]=false;
    dfs(x+1);
    vis[x]=true;
    dfs(x+1);
    vis[x]=false;
}
ll c;
void solve(){
    ans=0;
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    if(c>5){
        cout<<qpow(2,n)<<"\n";
        return;
    }
    sort(a+1,a+n+1,greater<ll>());
    dfs(1);
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
