#include<bits/stdc++.h>

using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0';c=getchar();}
	return x*f;
}

const int N=8e3+10,V=25;

struct node{
	int v,nxt;
}e[N*2];

int t,n,m,head[N],cnt,son[N],w[N],ans,sum,bk[V],p[N];

vector<int >v[N];

void add(int u,int v){
	cnt++;
	e[cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}

void ds(int x,int fa){
	v[x].push_back(w[x]);
	for(int i=head[x];i;i=e[i].nxt){
		if(e[i].v==fa)continue;
		ds(e[i].v,x);
		for(int j=0;j<v[e[i].v].size();j++){
			v[x].push_back(v[e[i].v][j]);
		}
	}
	for(int i=0;i<n;i++){
		bk[i]=0;
	}
	for(int i=0;i<v[x].size();i++){
		bk[v[x][i]]=1;
	}
	int ct=0;
	if(bk[ct])ct++;
	sum+=ct;
}

void dfs(int x){
	if(x==n+1){
		sum=0;
		ds(1,1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		w[x]=i;
//		cout<<i<<endl;
		dfs(x+1);
	}
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	
	while(t--){
		n=read(),m=read();
		memset(son,0,sizeof son);
		for(int i=2;i<=n;i++){
			p[i]=read();
			son[p[i]]=1;
			add(p[i],i);add(i,p[i]);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	
	return 0;
} 
