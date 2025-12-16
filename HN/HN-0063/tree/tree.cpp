#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int fa[N],n,sum[N];
set<int>s[N];
int ans=0;
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			s[i].clear();
			for(int j=0;j<=n;j++)s[i].insert(j);
		}
		for(int i=1;i<=n;i++){
			int t=i;
			while(t){
				s[t].erase(sum[i]);
				t=fa[t];
			}
		}
		int res=0;
		for(int i=1;i<=n;i++)res+=*s[i].begin();
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++){
		sum[u]=i;
		dfs(u+1);
	}
}
void sol(){
	int m;
	cin>>n>>m;
	if(m==2){
		cout<<n+1<<"\n";
	}
	ans=0;
	for(int i=2;i<=n;i++)cin>>fa[i];
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	cout<<"sb\n";
	int T;
	cin>>T;
	while(T--)sol();
}