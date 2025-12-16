#include<bits/stdc++.h>
using namespace std;
long long t,n,m,fa[8005],d[8008],cnt[8008];
vector<int> h[8005];
void dfs(int p){
	if(h[p].size()==0){
		d[p]=cnt[fa[p]]++;
		return;
	}
	long long as=-1;
	for(int i=0;i<h[p].size();i++){
		dfs(h[p][i]);
		as=max(as,d[h[p][i]]);
	}
	d[p]=as+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) h[i].clear();
		for(int i=1;i<=n;i++) d[i]=0,cnt[i]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			h[fa[i]].push_back(i);
		}
		dfs(1);
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(h[i].size()!=0||d[i]==0) ans+=(d[i]+1);
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
