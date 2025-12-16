#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,a[N],mxdep,dep[N],f[N][N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		mxdep=0;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		cout<<n*(n+1)/2<<"\n";
	}
	return 0;
}

