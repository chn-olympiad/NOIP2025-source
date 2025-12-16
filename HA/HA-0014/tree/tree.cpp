#include <bits/stdc++.h>
//#define int long long
using namespace std;
const int MAXN=8e3+10;
const long long INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int T,n,m,ans,a[MAXN],p[MAXN],cnt[MAXN];
vector<int> G[MAXN];
void dfs(int u){
	cnt[a[u]]++;
	for(int i=0;i<G[u].size();i++){
		dfs(G[u][i]);
	} 
}
bool nxt(){
	int cnt=0;
	for(int i=1;i<=n;i++){
		a[i]++;
		if(a[i]==7) a[i]=0,cnt++;
		else break;
	}
	return cnt<n;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cin.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) G[i].clear(),a[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			G[p[i]].push_back(i);
		}
		do{
			int tmp=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<7;j++) cnt[j]=0;
				dfs(i);
				for(int j=0;j<=7;j++){
					if(!cnt[j]){
						tmp+=j;
						break;
					}
				}
			}
			ans=max(ans,tmp);
		}while(nxt());
		cout<<ans<<"\n";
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
