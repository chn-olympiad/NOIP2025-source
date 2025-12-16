#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
ll x[100001],y[100001],cnt;
ll vis[100001],v=1e18,w;
void dfs(ll e,ll ans){
    if(e<=m){
        cnt=max(cnt,ans);
    //    cout<<ans<<endl;
    }
    for(int i=1;i<=n;i++){
        if(vis[i]==1){
            if(e+x[i]<=m){
                vis[i]=0;
                dfs(e+x[i],ans+1);
                vis[i]=1;
            }
        }else if(vis[i]==0){
            if(e+y[i]<=m){
                vis[i]=1;
                dfs(e+y[i],ans+1);
                vis[i]=0;
            }
        }
    }
    return;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    int flag=0,k=0;
    for(int i=1;i<=n;i++){
        vis[i]=1;
        scanf("%lld%lld",&x[i],&y[i]);
        if(x[i]!=y[i]){
            flag++;
        }
        if(x[i]<y[i]){
            k++;
        }
        v=min(v,x[i]+y[i]);
    }
    if(flag==0){
        sort(x+1,x+1+n);
        cnt=m/x[1];
    }else if(k==0){
        cnt=m/v;
        cnt*=2;
        m%=v;
   //     cout<<v<<" "<<m<<endl;
        sort(x+1,x+1+n);
        for(int i=1;i<=n;i++){
            if(x[i]<=m){
                cnt++;
                m-=x[i];
            }else{
                break;
            }
        }
    }else if(n<=10&&m<=20){
        dfs(0,0);
    }else{
        int u=0;
        for(int i=1;i<=n;i++){
            if(v==x[i]+y[i]){
                w=x[i];
                x[i]=1e18;
                u++;
                vis[u]=w;
            }
        }
        sort(x+1,x+1+n);
        for(int i=1;i<=n;i++){
            if(x[i]<=v/2){
                m-=x[i];
                x[i]=1e18;
                cnt++;
            }else{
                break;
            }
        }
        for(int i=n+1;i<=n+u;i++){
            x[i]=vis[i-n];
        }
        n=n+u;
        sort(x+1,x+1+n);
        ll s=m/v;
        cnt+=s*2;
        m%=v;
        for(int i=1;i<=n;i++){
            if(x[i]<=m){
                m-=x[i];
                cnt++;
            }else{
                break;
            }
        }
    }
    printf("%lld",cnt);
    return 0;
}
