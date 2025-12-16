#include <bits/stdc++.h>
using namespace std;
int t,n,m,x,ans,a[8],sum;
bool pd[8];
vector<int> edge[8005];
set<int> dfss(int now){
	set<int> s;
	s.insert(a[now]);
	for(auto to:edge[now]){
		set<int> tmp=dfss(to);
		for(auto t:tmp) s.insert(t);
	}
	auto t=s.begin(),last_t=s.begin();
	if(*t!=0) return s;
	while(t!=s.end()){
		if(t!=s.begin()&&*last_t+1!=*t){
			sum+=*last_t+1;
			break;
		}
		last_t=t;
		t++;
	}
	if(t==s.end()) sum+=*last_t+1;
	return s;
}
void dfs(int now){
	if(now>n){
		sum=0;
		dfss(1);
		ans=max(ans,sum);
		return;
	}
	for(int i = 0;i<n;i++)
		a[now]=i,dfs(now+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i = 1;i<=n;i++) edge[i].clear();
		for(int i = 2;i<=n;i++) cin>>x,edge[x].push_back(i);
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
