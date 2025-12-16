#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
vector<int> g[8010];
struct A{
	int deep,dis,id;
}tr[8010],tt[8010];
bool cmp(A x,A y){
	return x.deep>y.deep;
}
int n,m,ans;
int vis[8010],fa[8010],cnt[8010][8010];
int solve(){
	for(int i=1;i<=n;i++){
		tt[i]=tr[i];
		tt[i].id=i;
	}
	sort(tt+1,tt+n+1,cmp);
	for(int i=1;i<=n;i++){
		cnt[tt[i].id][tt[i].dis]=1;
		for(int k=0;k<=n;k++){
			if(cnt[tt[i].id][k]==1){
				cnt[fa[tt[i].id]][k]=1;
			}
		}
	}
//	if(tr[1].dis==3&&tr[2].dis==2&&tr[3].dis==0){
//		for(int i=1;i<=n;i++){
//			cout<<i<<":";
//			for(int j=0;j<=n;j++){
//				cout<<cnt[i][j]<<" ";
//			}cout<<endl;
//		}cout<<endl;
//	}
	int sum=0;
	for(int i=1;i<=n;i++){
		int j=0;
		while(cnt[i][j]==1){
			j++;
		}
		sum+=j;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			cnt[i][j]=0;
		}
	}
	return sum;
}
void dfs(int x,int h){
	tr[x].deep=h;
	vis[x]=1;
	for(auto v:g[x]){
		if(vis[v]==0){
			dfs(v,h+1);
		}
	}
}
void ddd(int x){
	if(x==n+1){
		int k=solve();
		ans=max(ans,k);
//		cout<<k<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<tr[i].dis<<" ";
//		}cout<<endl;
		return ;
	}
	for(int i=0;i<=n;i++){
		tr[x].dis=i;
		ddd(x+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			fa[i]=x;
			g[i].push_back(x);
			g[x].push_back(i);
		}
		dfs(1,1);
		ddd(1);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
	}
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
