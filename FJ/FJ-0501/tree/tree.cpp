#include<bits/stdc++.h>
#define int long long
#define N 8003
using namespace std;
#define gc getchar()
void read(int &n){int l=1;n=0;char ch=gc;
while(ch<'0'||ch>'9'){if(ch=='-')l=-l;ch=gc;}
while(ch<='9'&&ch>='0')n=n*10+ch-'0',ch=gc;n=l*n;return;}

struct Edge{int u,v,next}e[N];int head[N],tot;
void add(int u,int v){e[++tot]={u,v,head[u]};head[u]=tot;}

int n,m,p[N],f[N],ff[N],ans;

void dfs(int u){
	
	int num=0;
	for(int i=head[u],v=e[i].v;i;i=e[i].next,v=e[i].v){
		dfs(v);
		num=max(num,)
	}
	
	return;
}

signed main(){
	//freopen(".in","r",stdin);freopen(".out","w",stdout);
	int t;cin>>t;while(t--){ans=0;
		cin>>n>>m;for(int i=2;i<=n;i++)cin>>p[i];
		for(int i=2;i<=n;i++)add(p[i],i);
		dfs(1); 
	}
	return 0;
}

