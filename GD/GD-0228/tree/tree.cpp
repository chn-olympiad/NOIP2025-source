#include<bits/stdc++.h>
using namespace std;
const int N=8010,M=200010;
int p[N],res;
int h[N],e[M],ne[M],idx;
int a[N],b[N],st[N]; 
set<int> S[N]; 
void add(int a,int b){
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
void merge(int u,int v){
	for(auto x:S[v]){
		S[u].insert(x); 
	}
}
void dfs(int u,int fa){
	S[u].clear();
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		dfs(v,u);
	}
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		if(h[v]!=-1){
			merge(u,v);
		}
	}
	int cnt=0;
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		if(h[v]==-1){
			cnt++;
		}
	}
	int len=0,mex=0;
	for(auto x:S[u]){
		a[++len]=x;
	}
	a[0]=-1,a[len+1]=10000;
	for(int i=1;i<=len+1;i++){
		for(int j=a[i-1]+1;j<a[i];j++){
			if(cnt){
				S[u].insert(j);
				cnt--;
				if(!j)res++;
			}else {
				mex=j;
				break;
			}
		}
	}
	if(h[u]!=-1)res+=mex+1;
	S[u].insert(mex);
//	cout<<mex<<endl;
} 
int n,m,sum;
void dfs3(int u){
	S[u].clear();
	S[u].insert(a[u]);
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		dfs3(v);
		merge(u,v);
	}
	int len=0,mex=0;
	for(auto x:S[u]){
		b[++len]=x;
	}
	b[0]=-1,b[++len]=10000;
	for(int i=1;i<=len;i++){
		if(b[i]!=b[i-1]+1){
			mex=b[i-1]+1;
			break; 
		}
	}
	sum+=mex;
}
int calc(){
	sum=0;
	dfs3(1);
	return sum;
} 
void dfs2(int x){
	if(x==n+1){
		int flag=1;
		for(int i=1;i<=n;i++){
			if(!st[i]&&st[i+1]){
				flag=0;
				break;
			} 
		}
		for(int i=2;i<=n;i++){
			if(a[p[i]]<=a[i]){
				flag=0;
				break;
			}
		}
		if(!flag)return ;
		res=max(res,calc());
		return ;
	}
	for(int i=0;i<=6;i++){
		a[x]=i;
		st[i]=1;
		dfs2(x+1);
		st[i]=0; 
	}
}
void solve(){
	dfs2(1);
}
int main()
{
	int t;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(h,-1,sizeof h);
		idx=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		if(n<=7){
			solve();
			cout<<res<<endl;
		}else{
			res=0;
			dfs(1,0);
			printf("%d\n",res);
		}
		
	}
	return 0;
}
