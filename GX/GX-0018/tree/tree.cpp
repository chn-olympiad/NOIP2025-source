#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
int T;
int n,m;
vector<int> e[N];
int a[N],b[N];
int ans;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
		x=10*x+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x,int op){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10,0);
	putchar((char)(x%10+'0'));
	if(op) putchar('\n');
}
set<int> buc[N];
void Dfs(int u,int fa){
	buc[u].clear();
	buc[u].insert(a[u]);
	for(int v : e[u]){
		if(v==fa) continue;
		Dfs(v,u);
		for(int x : buc[v])
			buc[u].insert(x);
	}
	b[u]=0;
	for(int x : buc[u]){
		if(x!=b[u]) break;
		else b[u]++;
	}
}
int calc(){
	Dfs(1,0);
	int sum=0;
	for(int i=1;i<=n;i++)
		sum+=b[i];
	//cout<<"a:";for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	//cout<<"\n";
	//cout<<"b:";for(int i=1;i<=n;i++) cout<<b[i]<<" ";
	//cout<<"\n";
	return sum;
}
void dfs(int dep){
	if(dep==n){
		ans=max(ans,calc());
		return;
	}
	for(int i=0;i<n;i++){
		a[dep+1]=i;
		dfs(dep+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			int p=read();
			e[p].push_back(i);
			e[i].push_back(i);
		}
		ans=0;
		dfs(0);
		write(ans,1);
		for(int i=1;i<=n;i++) e[i].clear();
	}
	return 0;
}