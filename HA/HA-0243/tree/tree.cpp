#include<bits/stdc++.h>
#define Pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=8e3+5;
int n,m,sz[N],mx[N],nlf[N],mxdep[N];
vector<int> v[N];
void dfs(int x){
	sz[x]=1;mx[x]=0;nlf[x]=0;mxdep[x]=0;
	for(auto u:v[x]){
		dfs(u);
		if(sz[u]!=1) ++nlf[x];
		sz[x]+=sz[u];
		mx[x]=max(mx[x],sz[u]);
		mxdep[x]=max(mxdep[x],mxdep[u]);
	}
	if(sz[x]!=1) ++mxdep[x];
	return;
}
int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			v[read()].push_back(i);
		}
		dfs(1);m=mxdep[1];
		if(m==1){
			printf("%d\n",n+1);
		}else if(m==2){
			printf("%d\n",n+nlf[1]+mx[1]);
		}else{
			printf("%d\n",n+nlf[1]+mx[1]);
		}
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}
