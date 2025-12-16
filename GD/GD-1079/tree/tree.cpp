#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define unsigned us
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=int>
T read(T&&x=0){
	x=0;int fg=1;
	char c=gc();
	while(!isdigit(c))fg-=(c=='-')<<1,c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=fg;
}
const int N=20;
vector<int>g[N];
int fa[N];
ll f[N][1<<N];
void dfs1(int u){
	for(int i=0;i<(1<<13);i++)f[u][i]=-1e10;
	f[u][0]=0;
	for(int i=0;i<13;i++)f[u][1<<i]=0;
	for(int v:g[u]){
		dfs1(v);
		for(int i=(1<<13)-1;i>=0;i--){
			ll rs=f[u][i];
			for(int j=0;j<(1<<13);j++)if(rs>-1e10&&f[v][j]>-1e10){
				f[u][i|j]=max(f[u][i|j],rs+f[v][j]);
			}
		}
	//	cout<<u<<' '<<v<<endl<<flush;
	}
	for(int i=0;i<(1<<13);i++){
		for(int j=13;j>=1;j--)if((i&((1<<j)-1))==(1<<j)-1){
			f[u][i]+=j;
			break;
		}	
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=2;i<=n;i++)g[read(fa[i])].push_back(i);
		dfs1(1);//cout<<1334<<flush;
		ll mx=0;
	//	for(int i=1;i<=n;i++){
	//		for(int j=0;j<(1<<5);j++)cout<<f[i][j]<<' ';
	//		cout<<endl;
	//	}
		for(int i=0;i<(1<<13);i++)mx=max(mx,f[1][i]);
		cout<<mx<<endl;
		for(int i=1;i<=n;i++)g[i].clear();
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
