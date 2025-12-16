#include<bits/stdc++.h>//!noip@Nov29,2025:dream
using namespace std;
typedef long long ll;
ll tt,n,m,a[1005],ans,mod=998244353,t[45],dp[85];
struct d{
    ll id;
    double num;
}k[45];
bool cmp(d x,d y){
    return x.num>y.num;
}
ll f(ll l,ll r){
    ll cnt=1;
    for(int i=l;i<=r;i++) cnt*=2,cnt%=mod;
    return cnt;
}
void dfs(ll c){
    if(c==n){
        for(int i=1;i<=n;i++){
            k[i].num=a[i]*1.0/(t[i]*1.0);
            k[i].id=i;
        }
        sort(k+1,k+n+1,cmp);
        ll cnt=0,h=m;
        for(int i=1;i<=n;i++){
            if(h>=t[k[i].id]){
                h-=t[k[i].id];
                cnt+=a[k[i].id];
            }
        }
        for(int i=0;i<=n;i++) dp[i]=0;
        ll dis=-1;
        for(int i=1;i<=n;i++){
            ll v=a[i],w=t[i];
            for(int j=m;j>=w;j--){
                dp[j]=max(dp[j],dp[j-w]+v);
            }
        }
        for(int i=1;i<=m;i++) dis=max(dis,dp[i]);
        if(cnt==dis) ans++;
        return ;
    }
    t[c+1]=2;
    dfs(c+1);
    t[c+1]=1;
    dfs(c+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c;
    cin>>c>>tt;
    while(tt--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        ans=0;
        if(m==2){
            ans+=f(1,n-1);
            for(int i=1;i<=n-1;i++){
                if(a[i]*2<a[n]) ans++;
            }
            ans++;
            for(int i=1;i<=n-1;i++){
                for(int j=i+1;j<=n-1;j++){
                    if(a[i]+a[j]>=a[n]){
                        ans+=f(1,i-1);
                        ans%=mod;
                    }
                }
            }
            cout<<ans<<endl;
            continue;
        }
        memset(t,0,sizeof t);
        dfs(0);
    }
    return 0;
}
