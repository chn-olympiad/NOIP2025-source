#include<iostream>
#include<vector>
#include<bitset>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=8005;
ll ans;
int n,m,t,fa[N],siz[N],dep[N];
vector<int> e[N];
bitset<N> book[N],book1[N];
bitset<55> book3[55],book2[55];
bool cmp(int a,int b){
	return siz[a]>siz[b];
}
void dfs(int u,int f){
    siz[u]=1,dep[u]=dep[f]+1;
    for (int v : e[u]){
        if (v!=f){
            dfs(v,u);
            siz[u]+=siz[v];
        }
    }
}
void dfs1(int u,int f){
    if (siz[u]==1&&f){
        int i=0;
        for (;i<=n&&book[f][i];i++);
        book[u][i]=1;
        if (i==0) ans+=1;
        return;
    }
    for (int v : e[u]){
        if (v==f) continue;
        dfs1(v,u);
        book[u]|=book[v];
    }
    int i=0;
    for (;book[u][i];i++);
    ans+=i+1;
    book[u][i]=1;
}
ll solve9(){
	for (int i=1;i<=n;i++) sort(e[i].begin(),e[i].end(),cmp);
    dfs(1,0);
    dfs1(1,0);
    return ans;
}
ll dfs3(int u,int f){
    ll res=0;
    for (int v : e[u]){
        if (v==f) continue;
        res+=dfs3(v,u);
        book3[u]|=book3[v]|book2[u];
    }
    int i=0;
    for (;i<=n+1&&book3[u][i];i++);
    return res+i;
}
void dfs2(int step){
	if (step>n){
        for (int i=1;i<=n;i++)book3[i].reset();
        for (int i=1;i<=n;i++)
			cout<<book2[i]<<"\n";
		ll res=dfs3(1,0);
		cout<<res<<" "<<ans<<"\n";
		ans=max(ans,res);
        return ;
	}
	for (int i=0;i<n;i++){
		book2[step][i]=1;
		dfs2(step+1);
		book2[step][i]=0;
	}
}
ll solve(){
    dfs2(1);
    return ans;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while (t--){
        ans=0;
        dep[0]=-1;
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++) e[i].clear(),book[i].reset();
        for (int i=2;i<=n;i++){
            scanf("%d",fa+i);
            e[fa[i]].push_back(i);
            e[i].push_back(fa[i]);
        }
        if (m<=1) printf("%lld\n",n+1LL);
        else if (m==n-1) printf("%lld\n",1LL*n*(n+1)/2);
        //else if (n<=20) printf("%lld\n",solve());
        else printf("%lld\n",solve9());
    }
    return 0;
}
