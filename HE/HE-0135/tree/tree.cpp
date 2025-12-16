#include<bits/stdc++.h>
using namespace std;

int T,n,m;
const int N=8e3+5;
int fa[N];
struct node{
	int to,net;
}a[2*N];
int h[2*N],cnt;
void add(int u,int v){
	a[cnt].to=v;
	a[cnt].net=h[u];
	h[u]=cnt++;
}
int vis[N],w[N];//Ȩֵ 
int s[N];
int dep[N];
int fd(int u,int f){
	dep[u]=dep[f]+1;
	for(int i=h[u];i!=-1;i=a[i].net){
		int v=a[i].to;
		if(v==f) continue;
		fd(v,u);
	}
}
int vt[N];
int t[N];
void k(int u){
	vt[u]=1;
	t[s[u]]=1;
	for(int i=h[u];i!=-1;i=a[i].net){
		int v=a[i].to;
		if(vt[v]==1 or dep[v]<dep[u]) continue;
		k(v);
		t[s[v]]=1;
	}
}

long long ans=0;
void dfs(int u){
	if(u>n){
//		for(int i=1;i<=n;i++) cout<<s[i]<<" ";
//		cout<<endl;
		long long sum=0;
		for(int i=1;i<=n;i++){
			memset(t,0,sizeof(t));
			memset(vt,0,sizeof(vt));
			k(i);
			for(int j=0;j<=n;j++){
				if(t[j]==0){
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		s[u]=i;
		dfs(u+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>T;
	while(T--){
		cin>>n>>m;
		cnt=0;
		memset(h,-1,sizeof(h));
		bool ff=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			if(i>=3 and fa[i]!=fa[i-1]) ff=1;
			add(i,fa[i]);
			add(fa[i],i);
		}
		if(!ff){
			cout<<n+1<<endl;
			continue;
		}else{
			dep[0]=-1;
			fd(1,0);
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
		
	}
	
	
	
	return 0;
} 
