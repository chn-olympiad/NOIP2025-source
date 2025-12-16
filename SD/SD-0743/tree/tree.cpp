#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#define int long long
const int MAXN=8005;
using namespace std;
int T;
int n,m,x;
int head[MAXN],nxt[MAXN],to[MAXN],num=0;
int d[MAXN],s[MAXN],t[MAXN];
void add(int x,int y){
	nxt[++num]=head[x];
	to[num]=y;
	head[x]=num;
	return ;
}
void dfs(int nw,int fa){
	d[nw]=d[fa]+1;
	s[nw]=1;
	t[nw]=0;
	for(int i=head[nw];i;i=nxt[i]){
		int v=to[i];
		if(v==fa)continue;
		dfs(v,nw);
		s[nw]+=s[v];
		t[nw]=max(t[nw],s[v]);
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		num=0;
		memset(head,0,sizeof(head));
		memset(nxt,0,sizeof(nxt));
		memset(to,0,sizeof(to));
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&x);
			add(x,i),add(i,x);
		}
		dfs(1,0);
		int ans=0,cnt=0;
//		for(int i=1;i<=n;i++){
//			cout<<d[i]<<" "<<s[i]<<" "<<t[i]<<endl;
//		}
		for(int i=1;i<=n;i++){
			if(d[i]<=m-1)ans+=t[i]+1;
			else if(d[i]==m){
				cnt++;
				if(s[i]>1)ans+=s[i];
			}
		}
		cout<<ans+cnt<<endl;
	}
	return 0;
}
