#include<bits/stdc++.h>

using namespace std;
const int N=8e3+6;
int t,n,m;
int f[N]={},v[N];
vector<int> qy[N];
int ans;
int pd[N];

void push_up(int x){
	pd[v[x]]=1;
	for(int i=0;i<(int)qy[x].size();i++){
		if(qy[x][i]==f[x])	continue;
		push_up(qy[x][i]);
	}
	return;
}

void dfs(int x){
	if(x>n){
		int temp=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)	pd[j]=0;
			push_up(i);
			for(int j=0;j<=n;j++){
				if(pd[j])	continue;
				temp+=j;
			//	cout<<temp<<" ";
				break;
			}
		}
		ans=max(ans,temp);
		return;
	}
	for(int i=0;i<n;i++){
		v[x]=i;
		dfs(x+1);
	}
	return;
}

void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++)	qy[i].clear();
	for(int i=2;i<=n;i++){
		cin>>f[i];
		qy[f[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
	return;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)	solve();
	return 0;
}
