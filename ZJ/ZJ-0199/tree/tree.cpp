#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)
#define bug(a) cout<<" ( "<<#a<<" : "<<a<<" ) ";
#define bugln(a) cout<<" ( "<<#a<<" : "<<a<<" )\n";
#define bugg cout<<" --Debug ";
#define buggln cout<<" --Debug\n";
#define pb push_back
#define eb emplace_back
#define PII pair<int,int>
using namespace std;

const int M=8007;

int T,n,m;
vector<int>t[M];
int a[M];
int fa[M],son[M],siz[M];
int fl[M];
int ans[M];

void dfs1(int u){//yu chu li+zhao zhong er zi
//	buggln
	siz[u]=1;
	int mx=0;
	for(auto v:t[u]){
//		bug(v)
		dfs1(v);
		siz[u]+=siz[v];
		if(siz[v]>mx){
			mx=siz[v];
			son[u]=v;
		}
	}
}

void dfs3(int u,int op){
	if(son[u]){
		if(op){
			ans[u]+=siz[u];
//			bug(3)bug(u)bugln(siz[u])
		}
//		bug(u)bugln(son[u])
		dfs3(son[u],op);
//		printf("%lld: ",u);
//		for(auto v:t[u]){
//			printf("%lld,",v);
//		}buggln
//		for(auto v:t[u]){
//			if(v==son[u])continue;
////			bugln(v)
//			dfs3(v,0);
//		}
	}else{
		if(op&&!fl[fa[u]]){
//			buggln bugln(u)
//			bug(u)bugln(1)
			fl[fa[u]]=1;
			ans[u]++;
		}
	}
	for(auto v:t[u]){
		ans[u]+=ans[v];
	}
}

void dfs2(int u){
//	buggln bug(u)
//	bugln(ans)
	if(son[u]){
//		bug(2)bug(son[u])bugln(siz[son[u]]+1)
		ans[u]+=siz[son[u]]+1;
		dfs3(son[u],1);
		for(auto v:t[u]){
			if(v==son[u])continue;
//			bugln(v)
			dfs2(v);
			ans[v]=max(ans[v],siz[v]);
		}
	}else{
//		if(!fl[fa[u]]){
//			bug(u)bugln(1)
			fl[fa[u]]=1;
			ans[u]++;
//		}
	}
	for(auto v:t[u]){
		ans[u]+=ans[v];
	}
}

int c[10];
bitset<10>b[10];
int tot,anss;

void dfst(int u){
	b[u][c[u]]=1;
	for(auto v:t[u]){
		dfst(v);
		b[u]|=b[v];
	}
}
void dfs(int d){
	if(d==n+1){
		tot=0;
		For(i,1,n)b[i]=0;
		dfst(1);
		For(i,1,n){
			For(j,0,n){
				if(b[i][j]==0){
					tot+=j;break;
				}
			}
		}
		anss=max(anss,tot);
		return ;
	}
	For(i,0,n-1){
		c[d]=i;
		dfs(d+1);
	}
}

void solve(){
	scanf("%lld%lld",&n,&m);
	For(i,1,n){
		ans[i]=0;
		t[i].clear();
		fl[i]=0;
		son[i]=0;
	}
	For(i,2,n){
		scanf("%lld",&fa[i]);
		t[fa[i]].eb(i);
	}
	if(n>7){
	//	For(i,1,n){
	//		printf("%lld: ",i);
	//		for(auto v:t[i]){
	//			printf("%lld,",v);
	//		}
	//		buggln
	//	}
		dfs1(1);
	//	For(i,1,3){
	//		printf("%lld : %lld %lld\n",i,siz[i],son[i]);
	//	}
		dfs2(1);
		printf("%lld\n",ans[1]);
	}else{
		anss=0;
		dfs(1);
		printf("%lld\n",anss);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
//	T=1;
	while(T--){
		solve();
	}
	return 0;
}

/*
chzx_lfw AK IOI!!!!!
chzx_AT AK NGOI!!!!!
froepen
//freopen
*/
