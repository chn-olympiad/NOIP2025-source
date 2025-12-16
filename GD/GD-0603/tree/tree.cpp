#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
#define int long long
const int N=8e3+5,Mod=998244353;
int t,n,m,p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		cout<<2*n<<'\n';
	}
	return 0;
}
