#include<bits/stdc++.h>
using namespace std;
inline void read(int &x){
	x=0;
	int p=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')p=-1;
		ch=getchar();
    }
    while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
    }
    x*=p;
}

void write(int x){
	if(x<0){
		putchar('-');
		x*=-1;
	}
	if(x<10){
		putchar(x+48);
		return;
	}
	write(x/10);
	putchar(x%10+48);
}

const int N=5e3+10;
int n,m;
int son[N],siz[N],fa[N];
vector<int>e[N];
void dfs(int u){
	siz[u]=1;
	int del=0;
	for(int v:e[u]){
		dfs(v);
		siz[u]+=siz[v];
		del=max(del,siz[v]);
	}
	son[u]+=del;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--){
		read(n);
		read(m);
		for(int i=1;i<=n;i++){
			if(!e[i].empty())e[i].clear();
			siz[i]=0;
			son[i]=0;
			fa[i]=0;
		}
		for(int i=2;i<=n;i++){
			read(fa[i]);
			e[fa[i]].push_back(i);
		}
		dfs(1);
		int ans=n;
		for(int i=1;i<=n;i++){
			ans+=son[i];
		}
		write(ans);
		puts("");
	}
}

