#include<iostream>
#include<vector>
#include<cstdio>
#include<cmath>
using namespace std;
const int N = 8008;
const int M = 808;
int t,n,m,f[N],num[N];
int ans;
vector<int> e[N];
int cal(int u){
	int sum=0;
	for(int v:e[u]){
		sum+=cal(v);
		if(num[v])num[u]=max(num[u],num[v]+1);
	}
	if(e[u].size()==0)return 1;
	else{
//		if(u==2)cerr<<sum<<'\n';
		if(num[u]==0&&sum!=0)ans++;
		num[u]=num[u]+sum;
//		cerr<<u<<' '<<num[u]<<'\n';
		ans+=num[u]+1;
		return 0;
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			e[i].clear();
			num[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
		}
		cal(1);
		cout<<ans<<'\n';
	}
}
