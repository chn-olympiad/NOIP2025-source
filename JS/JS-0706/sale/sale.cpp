#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N=5e3+10;

int c,T,n,m,ans=0,res=0;
int a[N],w[N];

struct node{
    int x,y,id,cost;
}tmp[N];

inline void dfs1(int x,int tot,int sum){
    if(tot>m) return ;
    res=max(res,sum);
    if(x>n) return ;
    dfs1(x+1,tot,sum),dfs1(x+1,tot+w[x],sum+a[x]);
    return ;
}

inline int check(){
    res=0;
    dfs1(1,0,0);
    for(int i=1;i<=n;i++) tmp[i]=(node){(w[i]==1?(a[i]<<1):a[i]),a[i],i,w[i]};
    sort(tmp+1,tmp+1+n,[&](const node &u,const node &v){
        if(u.x==v.x){
            if(u.y==v.y) return u.id<v.id;
            return u.y>v.y;
        }
        return u.x>v.x;
    });
    int cur=m,ret=0;
    for(int i=1;i<=n;i++)
        if(cur>=tmp[i].cost){
            cur-=tmp[i].cost;
            ret+=tmp[i].y;
        }
    return ret>=res;
}

inline void dfs(int x){
    if(x>n){
        ans+=check();
        return ;
    }
    w[x]=1; dfs(x+1);
    w[x]=2; dfs(x+1);
    return ;
}

inline void work(){
    cin>>n>>m; ans=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1);
    cout<<ans<<'\n';
    return ;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) work();
    return 0;
}