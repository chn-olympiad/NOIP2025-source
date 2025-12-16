#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,pp,T;
int he[8003],to[18003],ne[18003],num[8003],p[8003],s[8003],us[8003];
void add(int x,int y){
	ne[++pp]=he[x];
	to[pp]=y;
	he[x]=pp;
}
void dfs(int x){
	if(!s[x]){
		if(!us[p[x]]) ans++;
//		if(T==0) cout<<x<<"++\n";
//		cout<<x<<' '<<us[p[x]]<<'\n';
		num[x]=us[p[x]];
		us[p[x]]++;
		return;
	}
	for(int i=he[x];i;i=ne[i]){
		if(to[i]==p[x]) continue;
		dfs(to[i]);
		num[x]=max(num[x],num[to[i]]+1); 
	}
	ans+=num[x]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;pp=0;
		memset(he,0,sizeof(he));
		memset(ne,0,sizeof(ne));
		memset(to,0,sizeof(to));
		memset(p,0,sizeof(p));
		memset(s,0,sizeof(s));
		memset(num,0,sizeof(num));
		memset(us,0,sizeof(us));
		for(int i=2;i<=n;i++){
			cin>>p[i];
			s[p[i]]++;
			add(p[i],i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<num[i]<<'\n';
//		}
		cout<<ans<<'\n';
	}
	return 0;
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
out:9 13
*/
}
