#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef int Rd;

inline Rd read(){Rd xxx=0,yyy=1;char ch=getchar();
while(ch<'0'||ch>'9'){if(ch=='-')yyy*=-1;ch=getchar();}
while(ch>='0'&&ch<='9'){xxx=(xxx<<1)+(xxx<<3)+(ch^48);ch=getchar();}
return xxx*yyy;
}

const int maxn=405;

int n,m;
int val[maxn],b[maxn];
int hd[maxn],to[maxn],nxt[maxn],cnt;
int ans;

void add(int u,int v){
	to[++cnt]=v,nxt[cnt]=hd[u],hd[u]=cnt;
}

void dfs_(int x){
	b[val[x]]=1;
	for(int i=hd[x];i;i=nxt[i]){
		int y=to[i];
		dfs_(y);
	}
}

void chk(){
	int ret=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++)b[j]=0;
		dfs_(i);
		for(int j=0;j<n;j++){
			if(b[j])ret++;
			else break;
		}
	}
	ans=max(ans,ret);
}

void dfs(int xb){
	if(xb>n){chk();return;}
	for(int i=0;i<n;i++){
		val[xb]=i;
		dfs(xb+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		cin>>n>>m;ans=cnt=0;
		for(int i=1;i<=n;i++)hd[i]=0;
		for(int i=2;i<=n;i++){
			add(read(),i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	
	
	return 0;
}
