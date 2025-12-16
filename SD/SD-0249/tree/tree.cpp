#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
int h[11001],ne[101001],ed[101101],idx;
void add(int a,int b){
	ne[++idx]=h[a];
	h[a]=idx;
	ed[idx]=b;
}
int sonn[10001],dep[10011];
int fz[1001],n,m,nw,ans;
int st[31][31];
void ds(int x){
	st[x][fz[x]]=1;
	for(int i=h[x];i;i=ne[i]){
		int v=ed[i];
		ds(v);
		for(int i=0;i<=n;i++){
			if(st[v][i]){
				st[x][i]=1;
			}
		}
	}
	for(int i=0;i<=n;i++){
		if(!st[x][i]){
			nw+=i;
			break;
		}
	}
}
void dfs(int now){
	if(now>n){
		nw=0;
		ds(1);
		ans=max(ans,nw);
		return ;
	}
	for(int i=0;i<=n;i++){
		fz[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		idx=0;
		memset(sonn,0,sizeof(sonn));
		memset(dep,0,sizeof(dep));
		memset(h,0,sizeof(h));
		memset(ne,0,sizeof(ne));
		memset(ed,0,sizeof(ed));
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			add(f,i);
			sonn[f]++;
			dep[i]=dep[f]+1;
		}
		if(m==2){
			int mx=0;
			ans=0;
			for(int i=h[1];i;i=ne[i]){
				int v=ed[i];
				mx=max(mx,sonn[v]);
				if(sonn[v])	ans+=sonn[v]+2;
				else{
					ans++;
				}
			}
			ans+=mx+2;
			cout<<ans<<endl;
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
		ans=0;
		memset(st,0,sizeof(st));
		memset(fz,0,sizeof(fz));
	}
	return 0;
}
