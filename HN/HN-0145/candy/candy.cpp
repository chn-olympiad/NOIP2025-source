#include<bits/stdc++.h>
using namespace std;
#define mxn 100010
#define ll long long
#define db double
// #define pil pair<ll,pair<>>
ll n,m,ans,pl1[mxn],pl2[mxn];
ll a[mxn][3],sum,num;
db p1,p2;
ll calc(ll x){
    ll ret=x*2,All=m-a[pl1[1]][2]*x;
    // cout<<All<<'\n';
    for(int i=1;i<=n;i++)if(a[pl2[i]][0]<=All)All-=a[pl2[i]][0],ret++;
    return ret;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i][0]>>a[i][1],pl1[i]=pl2[i]=i,
        a[i][2]=a[i][0]+a[i][1];
    sort(pl1+1,pl1+n+1,[](ll x,ll y){return a[x][2]<a[y][2];});
    // cout<<a[pl1[1]][2]<<'\n';
    // ans+=m/a[pl1[1]][2]*2,m%=a[pl1[1]][2],p1=a[pl1[1]][2]/2.0;
    sort(pl2+1,pl2+n+1,[](ll x,ll y){return a[x][0]<a[y][0];});
    for(int i=1;i<=n;i++){
        sum+=a[pl2[i]][0],p2=1.0*sum/i;
        if(p2>p1){
            sum-=a[pl2[i]][0];
            if(sum>m)num=0;
            else num=(m-sum)/a[pl1[1]][2];
            break;
        }
    }
    int st=max(0ll,num-50),ed=min(num+50,m/a[pl1[1]][2]);
    // cout<<st<<' '<<ed<<' '<<m<<' '<<a[pl1[1]][2]<<'\n';
    for(int i=st;i<=ed;i++)ans=max(ans,calc(i));
    // for(int i=1;i<=n;i++)if(a[pl1[i]][0]<=m)m-=a[pl1[i]][0],ans++;
    cout<<ans<<'\n'; 
    return 0;
}
// namespace sol1{
// void solve(){
//     for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
//     priority
// }
// }
// if(n<=1000&&m<=10000)sol1::sol();