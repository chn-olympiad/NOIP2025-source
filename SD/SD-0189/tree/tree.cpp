#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PI pair<double,int>
#define ls rt*2
#define rs rt*2+1
const int N=1e4+10;
const double C=1e-10;
const int INF=1e14;
const int Mod=998244353;
int t;
int n,m;
int a[N];
int u,v;
int ans;
int maxn;
int cnt[N];
priority_queue<int,vector<int>,greater<int> >q[N];
struct Edge{
	int v;
	int nxt;
}e[4*N];
int tot,h[N];
void add(int u,int v){
	tot++;
	e[tot].v=v;
	e[tot].nxt=h[u];
	h[u]=tot;
}
void clear(){
	for(int i=0;i<=n;i++){
		h[i]=-1;
		cnt[i]=0;
	}
	tot=0;
	ans=0;
	maxn=0;
}
void calc(){
	int res=0;
	for(int i=1;i<=n;i++){
		int lst=-1;
		while(!q[i].empty()){
			int x=q[i].top();
			q[i].pop();
			if(x==lst){
				continue;
			}
			if(x!=lst+1){
				break;
			}
			else{
				lst=x;
			}
		}
		res+=lst+1;
	}
	ans=max(ans,res);
	return;
}
void dfs(int u,int fa){
	q[u].push(a[u]);
	for(int i=h[u];i!=-1;i=e[i].nxt){
		int v=e[i].v;
		if(v==fa){
			continue;
		}
		dfs(v,u);
		priority_queue<int,vector<int>,greater<int> >sw;
		sw=q[v];
		while(!sw.empty()){
			q[u].push(sw.top());
			sw.pop();
		}
	}
}
void solve(int x){
//	cout<<x<<"\n";
	if(x>n){
		for(int i=1;i<=n;i++){
			while(!q[i].empty()){
				q[i].pop();
			}
		}
		dfs(1,0);
		calc();
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		solve(x+1);
	}
	return;
}
void ddfs(int u,int fa){
	cnt[u]=1;
	for(int i=h[u];i!=-1;i=e[i].nxt){
		int v=e[i].v;
		if(v==fa){
			continue; 
		}
		ddfs(v,u);
		cnt[u]+=cnt[v];
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		clear();
		for(int i=2;i<=n;i++){
			u=i;
			cin>>v;
			add(u,v);
			add(v,u);
		}
		if(n<=7){
			solve(1);
			cout<<ans<<"\n";
			continue;
		}
		if(m<=2){
			if(m==1){
				cout<<n+1<<"\n";
			}
			else{
				ddfs(1,0);
				u=1;
				for(int i=h[u];i!=-1;i=e[i].nxt){
					int v=e[i].v;
					maxn=max(maxn,cnt[v]);
					if(cnt[v]>1){
						ans+=cnt[v]+1;
					}
					else{
						ans+=1;
					}
				}
				ans+=maxn+1;
				cout<<ans<<"\n";
			}
			continue;
		}
	}
	return 0;
}
/*
1
5 2
1 1 2 2
8pts+8pts
*/
 
