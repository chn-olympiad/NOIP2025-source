#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e3+5,Mod=998244353;
ll power(ll x,ll y){
ll ans=1;
for(;y;y>>=1){
    if(y&1)ans*=x,ans%=Mod;
    x*=x;
    x%=Mod;
}
return ans;
}
ll n,M,a[N],vis[N],ans;
struct node{
ll val,id;
double c;
}G[N];
bool cmp(node x,node y){
if(x.c!=y.c){
    return x.c>y.c;
}
if(x.val!=y.val){
return x.val>y.val;
}
 return x.id<y.id;
}
void dfs(int x){
if(x>n){
        ll tot=0;
    for(int i=1;i<=n;i++){
            G[++tot].id=i;
            G[tot].c=a[i]*1.0/vis[i];
            G[tot].val=a[i];
    }
    sort(G+1,G+1+tot,cmp);
    int m=M,x=0,lastx=0,z=0;
    for(int i=1;i<=n;i++){
            if(!m)break;
            if(m>G[i].val)
        m-=G[i].val;
        else if(!z){
            if(!m)break;
            z=i;
        }
        if(vis[G[i].id]==1){
        lastx=x;
        x=i;
        }
    }
        if((lastx||x)&&G[lastx].val+G[x].val<G[z].val){
            return;
        }
    ans++;
    return;
}
    for(int i=1;i<=2;i++){
        vis[x]=i;
        dfs(x+1);
    }
}
signed main(){
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
 int c,t;
 cin>>c>>t;
 while(t--){
        ans=0;
    cin>>n>>M;
    set<int>stk;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        stk.insert(a[i]);
    }
    sort(a+1,a+1+n);
    if(stk.size()==1)
    cout<<power(2LL,n)<<"\n";
    else{
            dfs(1);
    cout<<ans<<"\n";
    }
 }
    return 0;
}
