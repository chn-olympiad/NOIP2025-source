#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);++i)
#define fd(i,x,y) for(int i=(x);i>=(y);--i)
#define fu(i,x,y) for(int i=(x);i<(y);++i)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
using namespace std;
const int N=8005,inf=1e9;
int T,n,m,a[N],b[N],s,F[N],ans;
vi G[N];
void dfs2(int x){
    b[x]=1<<a[x];
    for(int y:G[x]){
        dfs2(y);
        b[x]|=b[y];
    }
    fu(i,0,n)if(~b[x]>>i&1){s+=i;break;}
}
void dfs(int x){
    if(x>n){
        s=0;dfs2(1);
        ans=max(ans,s);
        return;
    }
    fu(i,0,a[F[x]]){
        a[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        fo(i,1,n)G[i].clear();
        fo(i,2,n){
            int x;scanf("%d",&x);
            G[x].pb(i);F[i]=x;
        }
        a[0]=n-1;
        ans=0;dfs(1);
        printf("%d\n",ans);
    }
}
