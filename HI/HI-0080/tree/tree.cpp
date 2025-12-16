#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t;
ll n,m,ans;
vector<int> v[8005];
int sum=1,a[8005];
int dep[8005];
void dfs(int x,int fa){
	dep[x]=dep[fa]+1;
	for(auto y : v[x]){
		if(y==fa) continue;
		dfs(y,x);
	}
	return ;
}
void dfs_dp(int x,int fa,int f){
	int ff=0;
	int maxx=0;
	for(auto y : v[x]){
		if(y==fa) continue;
		dfs_dp(y,x,ff);
		ff=1;
		maxx=max(maxx,a[y]);
	}
	if((int)v[x].size()==0){
		if(f==0){
			a[x]=0;
			ans++;
		}
		else{
			a[x]=sum;
			sum++;
		}
	}
	else {
		if(dep[x]>=1){
			a[x]=sum;
			sum++;
			if(maxx==sum-2) ans+=sum;
			else ans+=maxx+1;
		}
		else{
			a[x]=maxx+1;
			ans+=maxx+2;
		}
	}
	return ;
}
int main() {
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		sum=1;
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			v[p].push_back(i);
		}
		dfs(1,0);
		dfs_dp(1,0,0);
		cout<<ans<<endl;
	}
	return 0;
}

