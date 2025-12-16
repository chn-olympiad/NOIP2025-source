#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=2e5+5;
int t,n,m,p[N],a[N],ans[N],x,fa[N],sum[N],siz[N];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==n-1){
			cout<<n*(n+1)/2<<'\n';
			continue;
		}	
		else{
			cout<<n+1<<'\n';
			continue;
		}
		
	}
	return 0;
}


