#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll n,m,ans,e;
ll a[100001],vis[100001];
struct Node{
    ll na;
    ll v,w;
}f[100001];
bool cmp(Node x,Node y){
    if(x.v!=y.v){
        return x.v>y.v;
    }else if(x.w!=y.w){
        return x.w>y.w;
    }else{
        x.na<y.na;
    }
}
void dfs1(ll d,ll h,ll p){
    if(d>n){
        ans=max(ans,p);
        return;
    }
    for(int i=d;i<=n;i++){
        if(h+vis[i]<=m){
            dfs1(i+1,h+vis[i],p+a[i]);
        }
    }
    return;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
         //   cout<<a[i]<<endl;
            f[i].na=i;
            if(a[i]%vis[i]!=0){
                f[i].w++;
            }
            f[i].v=a[i]/vis[i];
       //     cout<<vis[i]<<" ";
       //     cout<<i<<":"<<a[i]<<" "<<vis[i]<<" "<<f[i].v<<" ";
        }
    //    cout<<endl;
        sort(f+1,f+1+n,cmp);
        int k=m,cnt=0;
        for(int i=1;i<=n;i++){
            if(vis[f[i].na]<=k){
                k-=vis[f[i].na];
                cnt+=a[f[i].na];
            }
          //  cout<<k<<" "<<cnt<<endl;
        }
        ans=0;
        dfs1(1,0,0);
        if(ans==cnt){
            e++;
        }
    //    cout<<ans<<" "<<cnt<<" "<<e<<endl;
        return;
    }
    vis[x]=1;
    dfs(x+1);
    vis[x]=2;
    dfs(x+1);
    return;
}
int main(){
  //  freopen("sale.in","r",stdin);
  //  freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(int i=1;i<=t;i++){
        e=0;
        scanf("%lld%lld",&n,&m);
        for(int j=1;j<=n;j++){
            scanf("%lld",&a[j]);
         //   cout<<a[j]<<endl;
        }
        dfs(1);
        printf("%lld",e);
    }
    return 0;
}
