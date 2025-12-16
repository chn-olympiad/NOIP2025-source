#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans1,ans2,op;
const int N=8100;
int h[N],to[N*2],ne[N*2],idx,a[N];
void add(int u,int v){
	to[++idx]=v;
	ne[idx]=h[u];
	h[u]=idx;
}
set<int> s[N];
void dfs(int x,int fa){
	bool fl=0;
	for(int i=h[x];i;i=ne[i]){
		int v=to[i];
		if(v==fa) continue;
		fl=1,dfs(v,x);
		for(int p:s[v]) s[x].insert(p);
	}
	int kl=0;
	if(!fl) while(s[fa].count(kl)) kl++;
	else while(s[x].count(kl)) kl++;
	a[x]=kl,s[x].insert(kl);
}
void dfs2(int x,int fa,int& op){
	for(int i=h[x];i;i=ne[i]){
		int v=to[i];
		if(v==fa) continue;
		dfs2(v,x,op);
		for(int p:s[v]) s[x].insert(p);
	}
	s[x].insert(op),a[x]=op++;
}
void init(){
	idx=0;
	memset(h,0,sizeof(h));
	for(int i=1;i<=n;i++) s[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans1=ans2=0,op=0;
		init();
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			add(x,i),add(i,x);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			int kl=0;
			while(s[i].count(kl)) kl++;
			ans1+=kl;
//			cout<<i<<" "<<a[i]<<"\n";
		}
//		cout<<"\n"<<"\n";
		for(int i=1;i<=n;i++) s[i].clear();
		dfs2(1,0,op);
		for(int i=1;i<=n;i++){
			int kl=0;
			while(s[i].count(kl)) kl++;
			ans2+=kl;
//			cout<<i<<" "<<a[i]<<" "<<kl<<"\n";
		}
//		cout<<ans1<<" "<<ans2<<"\n";
		cout<<max(ans1,ans2)<<"\n";
	}
	return 0;
}

