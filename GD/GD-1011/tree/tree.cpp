#include<bits/stdc++.h>
using namespace std;
const int maxn=8005;

int idx,head[maxn];
struct EDGE{ int v,next; }e[maxn];
void Insert(int u,int v){
	e[++idx]={v,head[u]};
	head[u]=idx;
}

//void Dfs(int x){
//	for(int i=head[x];i;i=e[i].next){
//		int v=e[i].v;
//		Dfs(v,x);
//	}
//	for(int i=head[x];i;i=e[i].next){
//		int v=e[i].v;
//		son++;
//	}
//	for(int i=0;i<=son;i++){
//		vis[i]=0;
//	}
//	for(int i=head[x];i;i=e[i].next){
//		int v=e[i].v;
//		vis[a[v]]=1;
//	}
//}

int tim,dfn[maxn],st[maxn],ed[maxn];
void Dfs2(int x){
	dfn[++tim]=x,st[x]=tim;
	for(int i=head[x];i;i=e[i].next){
		int v=e[i].v;
		Dfs2(v);
	}
	ed[x]=tim;
}

int a[maxn],ans,n,outd[maxn];
bool vis[maxn];
void Check(){
	int sum=0;
	for(int i=n;i>=1;i--){
		for(int j=0;j<=n;j++)
			vis[j]=0;
		for(int j=st[i]+1;j<=ed[i];j++)
			vis[a[dfn[j]]]=1;
		if(!outd[i]) vis[a[i]]=1;
		for(int j=0;j<=n;j++){
			if(!vis[j]){
				if(outd[i]) a[i]=j,sum+=j+1;
				else sum+=j;
				break;
			}
		}
	}
	ans=max(ans,sum);
}

int cnt,m,dep[maxn],b[maxn];
void Dfs3(int x){
	if(x==cnt+1){
		Check();
		return;
	}
	for(int i=0;i<=n;i++){
		a[b[x]]=i; Dfs3(x+1);
	}
}

void Solve(){
	for(int i=1;i<=n;i++){
		st[i]=ed[i]=dfn[i]=0;
	}
	tim=0,Dfs2(1);
	for(int i=1;i<=n;i++){
		dep[i]=0;
	}
	Dfs3(1);
	cout<<ans<<"\n";
}

//void Dfs4(int x){
//	for(int i=head[x];i;i=e[i].next){
//		int v=e[i].v;
//		Dfs4(v);
//	}
//	if(!outd[x]){
//		
//	}
//}

//void Solve2(){
//	Dfs4(1);
//}

void SSolve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		dep[i]=outd[i]=a[i]=0;
	}
	for(int i=2;i<=n;i++){
		int x; cin>>x;
		Insert(x,i),dep[i]=dep[x]+1,outd[x]++;
	}
	cnt=0;
	for(int i=1;i<=n;i++){
		if(!outd[i]) b[++cnt]=i;
	}
	ans=0;
	if(cnt<=10){
		Solve();
		return;
	}
//		Solve2();
//		Dfs(1);
//		cout<<ans<<"\n";
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t; cin>>t;
	while(t--){
		SSolve();
		idx=0;
		for(int i=1;i<=n;i++){
			head[i]=0;
		}
	}
	return 0;
}
