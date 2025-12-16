#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int T,n,siz[N],m,a[N];
vector<int>e[N];
int dfs2(int x){
	int nxt=0;
	for(int i:e[x]){
		if(siz[i]>siz[nxt])nxt=i;
	}
	if(nxt)return siz[x]+dfs2(nxt);
	return 1;
}
int dfs(int x,int dep,int d){
	int res=0,tot=0;
	siz[x]=1;
	for(int i:e[x]){
		tot+=dfs(i,dep+1,d);
		res=max(res,a[i]);
		siz[x]+=siz[i];
	}
	if(dep==d){
		a[x]=siz[x];
		return dfs2(x);
	}
	a[x]=res+1;
	return res+1+tot;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		e[1].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
			e[i].clear();
		}
		int ans=0;
		for(int i=0;i<=m;i++)ans=max(ans,dfs(1,0,i));
//		while(e[x].size()){
//			ans+=siz[x];
//			int nxt=0;
//			for(int i:e[x]){
//				if(siz[i]>siz[nxt])nxt=i;
//			}
//			x=nxt;
//		}
//		for(int i=1;i<=n;i++){
//			cout<<siz[i]<<endl;
//		}
		cout<<ans<<'\n';
	}
	return 0;
}
