#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <bitset>
#include <stack>
#include <vector>
using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar('0'+x);
	else writel(x/10),writel(x%10);
}

const ll N=400+10;
ll n,m,T,p[N];
vector<ll>G[N];
ll w[N];
bitset<410>B[N];

void dfs2(ll x){
	B[x][w[x]]=1;
	for(ll v:G[x]){
		dfs2(v);
		B[x]|=B[v];
	}
}
ll work(){
	ll s=0;
	for(ll i=1;i<=n;i++){
		ll mex=n;
		for(ll j=0;j<n;j++){
			if(B[i][j]==0){
				mex=j;
				break;
			}
		}
		s+=mex;
	}
	return s;
}
ll Ans;

void dfs1(ll x){
	if(x==n+1){
		for(ll i=1;i<=n;i++) B[i]=0;
		dfs2(1);
//		for(ll i=1;i<=n;i++) cerr<<w[i]<<',';
//		cerr<<'\n';
//		cerr<<work()<<'\n';
		Ans=max(Ans,work());
		return;
	}
	for(ll i=0;i<=n-1;i++){
		w[x]=i;
		dfs1(x+1);
		w[x]=0;
	}
}
void sol(){
	n=readl(),m=readl();
	for(ll i=2;i<=n;i++){
		p[i]=readl();
		G[p[i]].push_back(i);
	}
	dfs1(1);
	writel(Ans);
	putchar('\n');
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=readl();
	while(T--){
		sol();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
