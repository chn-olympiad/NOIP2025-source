#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
const long long N=8005;
long long t;
long long n,m;
long long a;
long long sum[N],yz[N],ans;
vector<long long> ve[N]; 
void dfs(long long w){
	if(ve[w].size()==0) return ;
	bool pd=1;
	for(int i=0;i<ve[w].size();i++){
		long long next=ve[w][i];
		if(ve[next].size()==0) yz[w]++;
	}
	for(int i=0;i<ve[w].size();i++){
		long long next=ve[w][i];
		dfs(next);
		sum[w]=max(sum[w],sum[next]);
	}
	if(ve[w].size()==yz[w]) ans++;
	sum[w]+=yz[w]+1;
	ans+=sum[w]+1;
//	cout<<w<<" "<<sum[w]<<" "<<yz[w]<<"\n";
	return ;
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		sum[i]=-1,yz[i]=0;
		ve[i].clear(); 
	}
	for(int i=2;i<=n;i++){
		cin>>a;
		ve[a].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
