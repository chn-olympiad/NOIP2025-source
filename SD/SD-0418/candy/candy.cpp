#include<algorithm>
#include<iostream>
using namespace std;
typedef long long ll;
// const ll N=1e5+5,M=1e4+5;
// const ll inf=0x3f3f3f3f3f3f3f3f;
// ll n,m,a[N],b[N];
// ll f[M];
const ll N=1e5+5;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll n,m;
struct Candy{
    ll a,b;
}c[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    // for(ll i=1;i<=n;i++)cin>>a[i]>>b[i];
    // fill(f+1,f+m+1,-inf);
    // for(ll i=0;i<(n<<1);i++){
    //     ll x=(i>>1)+1;
    //     if(i&1^1){
    //         for(ll j=a[x]+b[x];j<=m;j++)
    //             f[j]=max(f[j],f[j-a[x]-b[x]]+2);
    //     }else{
    //         for(ll j=m;j>=a[x];j--)
    //             f[j]=max(f[j],f[j-a[x]]+1);
    //     }
    // }
    // cout<<f[m]<<"\n";
    ll mn=inf;
    for(ll i=1;i<=n;i++){
        cin>>c[i].a>>c[i].b;
        mn=min(mn,c[i].a+c[i].b);
    }
    sort(c+1,c+n+1,[](const Candy &x,const Candy &y){return x.a<y.a;});
    ll sum=0,ans=m/mn*2;
    for(ll i=1;i<=n;i++){
        sum+=c[i].a;
        if(m<sum)break;
        ans=max(ans,(m-sum)/mn*2+i);
    }
    cout<<ans<<"\n";
    return 0;
}