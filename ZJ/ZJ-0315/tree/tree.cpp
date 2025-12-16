#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,p[100005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		cin>>p[i];
		int ans=0;
		for(int i=1;i<=(n+3)/2;i++)
		ans+=i;
		cout<<ans-(n+3)/2+3<<"\n";
	}
}
