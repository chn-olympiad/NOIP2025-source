#include<bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int n,m,p[N],a[N],ans;
set<int> s[N];
void calc(){
	for(int i=n;i>=1;i--)
		s[i].clear();
	int sum=0;
	for(int i=n;i>=1;i--){
		s[i].insert(a[i]);
		if(p[i]){
			for(auto x:s[i]){
				s[p[i]].insert(x);
			}
		}
		int v;
		for(v=0;s[i].find(v)!=s[i].end();++v);
		// if(a[1]==3&&a[2]==2&&a[3]==0&&a[4]==0&&a[5]==1){
		// 	cerr<<v<<' ';
		// }
		sum+=v;
	}
	ans=max(ans,sum);
}
void dfs(int x){
	if(x>n){
		calc();
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}