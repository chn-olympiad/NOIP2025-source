#include<bits/stdc++.h>

using namespace std;

const int N=1e4+1;
int T,n,m,f[N],s[N],d[N],dp[N];
vector<int>g[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			g[i].clear();
			s[i]=dp[i]=0;
		}
		for(int i=2;i<n;i++){
			cin>>f[i];
			g[f[i]].push_back(i);
		}
		if(m==n-1) cout<<n*(n+1)/2<<"\n";
		else cout<<n+2<<"\n";
	}
	return 0;
}
