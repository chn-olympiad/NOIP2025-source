#include<bits/stdc++.h>
#define fr(asd,fgh,i) for(int i=asd,i##end=fgh;i<=i##end;++i)
#define rf(asd,fgh,i) for(int i=asd,i##end=fgh;i>=i##end;--i)
typedef long long ll;
#define maxn 8007
using namespace std;
int t,n,m,fa[maxn],dep[maxn],siz[maxn];
vector<int>vc[maxn];vector<int>ye;
int leaf[maxn];
void dfs(int u){
	//printf("{}%d\n",u);
	siz[u]=1;
	bool fl=0;
	for(auto to:vc[u]){
		if(fa[u]==to) continue;dep[to]=dep[u]+1;
		fl=1;dfs(to);siz[u]+=siz[to]; 
	}if(!fl) leaf[u]=1,ye.push_back(u);
	//2^
	return;
}int bol[maxn],wuyong[maxn];
ll ans=0,res=0;
int get(int u){
	if(leaf[u]==1){
		if(bol[u]==0){
			wuyong[u]=1;
			return 0;
		}
		else {
			res+=1;
			return 1;
		}
	}
	int mx=0;
	for(auto to:vc[u]){
		if(fa[u]==to) continue;
		mx=max(mx,get(to));
		wuyong[u]+=wuyong[to];
	}
	if(mx==0){
		return 0;
	}
	else{
		mx+=wuyong[u];
		wuyong[u]=0;
		res+=mx+1;
		return mx+1;
	}
}//
void bfs(int deep){
	if(deep==ye.size()){
		//fr(0,ye.size()-1,i) printf("%d ",bol[ye[i]]);printf("\n");
		res=0;
		fr(1,n,i) wuyong[i]=0;
		get(1);
		ans=max(ans,res);
		return;
	}
	bfs(deep+1);bol[ye[deep]]=1;
	bfs(deep+1);bol[ye[deep]]=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		ans=0,res=0;
		cin>>n>>m;
		ye.clear();
		fr(1,n,i) leaf[i]=0;
		fr(2,n,i){
			cin>>fa[i];
			vc[fa[i]].emplace_back(i);
		}
		dfs(1);bfs(0);
		printf("%lld\n",ans);
		fr(1,n,i) vc[i].clear();
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
 9/13
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12



*/
