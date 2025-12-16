#include<bits/stdc++.h> 
#define ll long long
using namespace std;
inline ll Max(ll x,ll y){return x>y?x:y;}
inline ll Min(ll x,ll y){return x<y?x:y;}
inline void cmax(ll &x,ll y){x=Max(x,y);}
inline void cmin(ll &x,ll y){x=Min(x,y);}
/*-----------------*/
const int N=8010;
vector<int> e[N];
int T,n,m,p[N],si[N];
namespace sub1{
    int a[N],ans,sum;
    inline int dfs(int u){
        int x=(1<<a[u]);
        for(auto v:e[u]){
            int y=dfs(v); x|=y;
        }
        for(int i=0;i<=n;i++){
            if((x>>i)&1) continue;
            sum+=i; break;
        }
        return x;
    }
    inline void Dfs(int u){
        if(u>n){
            sum=0; dfs(1);
            ans=Max(ans,sum);
            return;
        }
        for(int i=0;i<n;i++){
            a[u]=i;Dfs(u+1);a[u]=0;
        }
    }
    inline void mian(){
        ans=0;
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            e[p[i]].push_back(i);
        }
        Dfs(1); printf("%d\n",ans);
    }
}
namespace sub2{
    int mx=0,ans=0;
    inline void mian(){
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            e[p[i]].push_back(i);
        }
        mx=ans=0;
        for(auto v:e[1]){
            mx=Max(mx,e[v].size()+1);
            ans+=e[v].size()+2;
        }
        printf("%d\n",mx+1+ans);
    }
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        if(n<=7) sub1::mian();
        else sub2::mian();
    }
	return 0;
}