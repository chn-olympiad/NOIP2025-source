#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define int long long
using namespace std;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int t;cin>>t;
	while(t--){
		int n,m,x,ans=0;cin>>n>>m;
		F(i,1,n-1) cin>>x,ans+=i;
		cout<<ans+n<<'\n';
	}
	return 0;
}

