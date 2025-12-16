#include <bits/stdc++.h>
#define il inline static
#define fi first
#define se second
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
typedef long long ll;
using namespace std;

const int SZ=4e3+3;
const int MOD=998244353;

int t,n,m,dp[SZ][SZ],col[SZ],ans,res,siz[SZ];
vector<int> G[SZ];
bitset<10> book[10],book2[10];

il ll read(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<3)+(res<<1)+(c^48);
		c=getchar();
	}
	return res*f;
}
il void dfs2(int x,int fa){
	book2[x]|=book[x];
	for(int y:G[x]){
		if(y==fa) continue;
		dfs2(y,x);
		book2[x]|=book2[y];
	}
	for(int i=0;i<=n;i++){
		if(!book2[x][i]){
			res+=i;
			break;
		}
	}
}
il void dfs1(int x){
	if(x>n){
		for(int i=1;i<=n;i++) book2[i].reset();
		res=0;
		//for(int i=1;i<=n;i++){
		//	for(int j=0;j<n;j++){
				//if(book[i][j]) printf("col[%d]=%d\n",i,j);
		//	}
		//}
		dfs2(1,0);
		//printf("res=%d\n",res);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		book[x][i]=1;
		dfs1(x+1);
		book[x][i]=0;
	}
}
il void dfs3(int x,int fa){
	siz[x]=1;
	col[x]=0;
	for(int y:G[x]){
		if(y==fa) continue;
		dfs3(y,x);
		siz[x]+=siz[y];
		col[x]=max(col[x],col[y]+1);
	}
}
il void solve(){
	dfs3(1,0);
	if(m==2){
		int mx=0;
		for(int x:G[1]){
			if(siz[x]==1) ans++;
			else{
				ans+=1+siz[x];
				mx=max(mx,1+siz[x]);
			}
		}
		ans+=mx;
		printf("%d\n",ans);
	}
	else{
		for(int i=1;i<=n;i++) ans+=(col[i]+1);
		printf("%d\n",ans);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();ans=0;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2,x;i<=n;i++){
			x=read();
			G[i].push_back(x);
			G[x].push_back(i);
		}
		if(m==1) printf("%d\n",n+1);
		else if(n<=7){
			dfs1(1);
			printf("%d\n",ans);
		}
		else solve();
	}
	return 0;
}


