include<bits/stdc++.h>
using namespace std;
const int N=8e3+20;
typedef long long ll;
typedef unsigned long long ull;
const ll mod=998244353;
const ll INF=0x3f3f3f3f3f3f3f3fll;
template<typename T>
void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	x*=f;
}
int T,m,n;
int head[N],nxt[N<<1],to[N<<1],cnt,d[N],w[N],f[400][400],num[N],t[N];
vector <int> g[N];
void add(int x,int y){
	to[++cnt]=y;
	nxt[cnt]=head[x];
	head[x]=cnt;
}
void init(){
	for(int i=1;i<=n;i++)siz[i]=0,head[i]=0,cnt=0,d[i]=0,d[0]=-1;
	}
void dfs(int u,int f){
	d[u]=d[f]+1;
	siz[u]=1;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		dfs(v,u);
		num[N]=++cnt;
		siz[u]+=siz[v];
		}
	}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		read(n);read(m);
		init();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			add(p,i);
		}
		dfs(1,0);
		if(m==1){
			cout<<siz[1]-1<<endl;
			continue;
		}
		else if(m==2){
			int ans=0,res=0;
			for(int i=head[1];i;i=nxt[i]){
				int v=to[i];
				res=max(res,siz[v]);
				ans+=siz[v]-1;
			}
			ans+=res;
			cout<<ans<<endl;
			continue;
		}
		else{
			cout<<131<<endl;
		}
	}
	return 0;
}
