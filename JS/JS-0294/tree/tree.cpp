#include<bits/stdc++.h>
using namespace std;
long long n,m;
int t;
int fa[8005];
vector<int> a[8005];
int dep[8005];
int sum[8005];
long long ans=0;
void find(int u){
	for(int i=0;i<(int)(a[u].size());i++){
			int v=a[u][i];
			dep[v]=dep[u]+1;
			find(v);
			sum[u]+=sum[v];
	}
	sum[u]++;
	ans+=dep[u]+1;
	//if(dep[
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		
		cin>>n>>m;
		if(m==2){
			cout<<n+1<<endl;
			continue;
		}
		if(m==n-1){
			cout<<n*(n+1)/2<<endl;
			continue;
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		find(1);
		cout<<ans<<endl;
		memset(fa,0,sizeof(fa));
		memset(sum,0,sizeof(sum));
		memset(dep,0,sizeof(dep));
		for(int i=1;i<=n;i++){
			a[i].clear();
		}
	}
	return 0;
}
