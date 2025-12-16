#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,sum;
int a[8005],d[8005];
vector<int> v[8005],vv,dep[805];
void dfs(int x){
	dep[d[x]].push_back(x);
	for(auto i:v[x]){
		d[i]=d[x]+1;
		dfs(i);
	}
	vv.push_back(x);
}
void check(int x){
	vector<int> p;
	set<int> s;
	for(int i=0;i<=n;i++) s.insert(i);
	p.push_back(x);
	for(int i=0;i<p.size();i++){
		for(auto j:v[p[i]]) p.push_back(j);
		s.erase(a[p[i]]);
	}
	sum+=*s.begin();
	for(auto i:v[x]){
		check(i);
	}
}
void find(int x){
	if(x==n+1){
		sum=0;
		check(1);
		ans=max(ans,sum);
		return ;
	}
	int st=-1;
	for(auto i:v[vv[x-1]]){
		st=max(st,a[i]);
	}
	st++;
	for(int i=st;i<n;i++){
		a[vv[x-1]]=i;
		find(x+1);
	}
}
int t;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		vv.clear();
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=1;i<=m;i++) dep[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[x].push_back(i);
		}dfs(1);
		if(m==2&&n>7){
			ans=0;
			int maxx=0;
			for(auto i:dep[1]){
				a[i]=v[i].size();
				if(a[i]==0) ans++;
				else {
					ans+=a[i]+2;
				}
				maxx=max(maxx,a[i]);
			}
			ans+=maxx+2;
			cout<<ans<<"\n";
			continue;
		}
		find(1);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}

