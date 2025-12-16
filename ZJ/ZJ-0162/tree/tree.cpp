#include<iostream>
#include<vector>
#define int long long
const int N=8e3+10;
using namespace std;
namespace IO{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-f;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}return x*f;
	}
	void print(int x){
		if(x<0){
			x=-x;
			putchar('-');
		}
		if(x>9)print(x/10);
		putchar(x%10+'0');
	}
	inline void put(int x){print(x);putchar('\n');}
}using namespace IO;
int T,n,m,cnt,ans,siz[N],val[N];
vector<int>vec[N];
void dfs1(int u){
	siz[u]=1;
	for(int v:vec[u]){
		dfs1(v);
		siz[u]+=siz[v];
	}
}
void dfs2(int u){
	cnt=-1;int sum=vec[u].size()+1;
	if(siz[u]==sum){
		for(int v:vec[u])val[v]=++cnt;
		return;
	}
	for(int v:vec[u])dfs2(v);
}
void dfs3(int u){
	for(int v:vec[u])dfs3(v);
	if(siz[u]==1){ans+=(val[u]==0);return;}
	int Mx=-1;
	for(int v:vec[u])Mx=max(Mx,val[v]);
	Mx++;val[u]=Mx;ans+=Mx+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read();m=read();cnt=-1;ans=0;
		for(int i=1;i<=n;i++)vec[i].clear();
		for(int i=1;i<=n;i++)siz[i]=0;
		for(int i=2;i<=n;i++)
			vec[read()].push_back(i);
		dfs1(1);dfs2(1);dfs3(1);put(ans);
	}
	return 0;
}
